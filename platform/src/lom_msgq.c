#include "lom_platform.h"
#include "lom_internal.h"
#include <stdlib.h>
#include <string.h>

#define INPUT_CAP 1024

typedef struct {
    lom_msg *a;
    size_t n, cap;
} vec;

static struct {
    lom_mutex *lock;
    vec posted, input, sent;
    bool quit;
    int quit_code;
    uint32_t paint_window;
    lom_msg_dispatch_fn dispatch;
    void *dispatch_user;
    lom_input_host host;
    uint32_t window;
    bool keys[256];
    unsigned buttons;
    int mx, my;
    int cursor_count;
    bool capture;
    bool closing;
    bool ready;
} Q;

static void ensure(void)
{
    if (!Q.ready) {
        Q.lock = lom_mutex_create();
        Q.window = LOM_WINDOW_MAIN;
        Q.ready = true;
    }
}

static int clampi(int v, int lo, int hi) { return v < lo ? lo : v > hi ? hi : v; }

static bool vpush(vec *v, const lom_msg *m)
{
    if (v->n == v->cap) {
        size_t nc = v->cap ? v->cap * 2 : 64;
        lom_msg *na = realloc(v->a, nc * sizeof *na);
        if (!na) return false;
        v->a = na;
        v->cap = nc;
    }
    v->a[v->n++] = *m;
    return true;
}

static void vdel(vec *v, size_t i)
{
    memmove(v->a + i, v->a + i + 1, (v->n - i - 1) * sizeof *v->a);
    v->n--;
}

static bool window_ok(uint32_t filter, uint32_t w)
{
    if (filter == LOM_WINDOW_ANY) return true;
    if (filter == LOM_WINDOW_THREAD) return w == 0;
    return w == filter;
}

static bool range_ok(uint32_t lo, uint32_t hi, uint32_t m) { return (lo == 0 && hi == 0) || (m >= lo && m <= hi); }

static intptr_t xy(int x, int y) { return (intptr_t)(((uint32_t)(y & 0xffff) << 16) | (uint32_t)(x & 0xffff)); }

static void stamp(lom_msg *m)
{
    m->time = lom_core_stamp();
    m->x = Q.mx;
    m->y = Q.my;
}

static void push_input(uint32_t message, uintptr_t wp, intptr_t lp)
{
    lom_msg m;
    memset(&m, 0, sizeof m);
    m.message = message;
    m.wparam = wp;
    m.lparam = lp;
    m.window = Q.window;
    stamp(&m);
    if (message == LOM_WM_MOUSEMOVE) {
        if (Q.input.n && Q.input.a[Q.input.n - 1].message == LOM_WM_MOUSEMOVE && Q.input.a[Q.input.n - 1].window == m.window) {
            Q.input.a[Q.input.n - 1] = m;
            return;
        }
        if (Q.input.n >= INPUT_CAP) return;
    }
    vpush(&Q.input, &m);
}

static void push_sent(uint32_t message, uintptr_t wp, intptr_t lp)
{
    lom_msg m;
    memset(&m, 0, sizeof m);
    m.message = message;
    m.wparam = wp;
    m.lparam = lp;
    m.window = Q.window;
    stamp(&m);
    vpush(&Q.sent, &m);
}

static unsigned mk_bits(void)
{
    unsigned v = Q.buttons;
    if (Q.keys[LOM_VK_SHIFT]) v |= LOM_MK_SHIFT;
    if (Q.keys[LOM_VK_CONTROL]) v |= LOM_MK_CONTROL;
    return v;
}

void lom_input_set_window(uint32_t window)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.window = window;
    lom_mutex_unlock(Q.lock);
}

void lom_input_set_host(const lom_input_host *h)
{
    ensure();
    lom_mutex_lock(Q.lock);
    if (h) Q.host = *h;
    else memset(&Q.host, 0, sizeof Q.host);
    void (*f)(bool) = Q.host.cursor;
    int c = Q.cursor_count;
    lom_mutex_unlock(Q.lock);
    if (f) f(c >= 0);
}

void lom_input_mouse_move(int x, int y)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.mx = clampi(x, 0, LOM_SCREEN_W - 1);
    Q.my = clampi(y, 0, LOM_SCREEN_H - 1);
    push_input(LOM_WM_MOUSEMOVE, mk_bits(), xy(Q.mx, Q.my));
    lom_mutex_unlock(Q.lock);
}

void lom_input_mouse_button(int button, bool down, int clicks, int x, int y)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.mx = clampi(x, 0, LOM_SCREEN_W - 1);
    Q.my = clampi(y, 0, LOM_SCREEN_H - 1);
    unsigned bit = button == 0 ? LOM_MK_LBUTTON : button == 1 ? LOM_MK_RBUTTON : LOM_MK_MBUTTON;
    if (down) Q.buttons |= bit;
    else Q.buttons &= ~bit;
    uint32_t m = 0;
    if (button == 0) m = !down ? LOM_WM_LBUTTONUP : clicks == 2 ? LOM_WM_LBUTTONDBLCLK : LOM_WM_LBUTTONDOWN;
    else if (button == 1) m = !down ? LOM_WM_RBUTTONUP : clicks == 2 ? LOM_WM_RBUTTONDBLCLK : LOM_WM_RBUTTONDOWN;
    if (m) push_input(m, mk_bits(), xy(Q.mx, Q.my));
    lom_mutex_unlock(Q.lock);
}

void lom_input_key(int vk, bool down, bool repeat)
{
    if (vk <= 0 || vk > 255) return;
    ensure();
    lom_mutex_lock(Q.lock);
    bool sys = vk == LOM_VK_MENU || vk == 0x79 || (Q.keys[LOM_VK_MENU] && !Q.keys[LOM_VK_CONTROL]);
    bool was = Q.keys[vk];
    Q.keys[vk] = down;
    intptr_t lp = 1;
    if (repeat || (down && was)) lp |= (intptr_t)1 << 30;
    if (!down) lp |= (intptr_t)(int32_t)0xc0000000;
    uint32_t m = down ? (sys ? LOM_WM_SYSKEYDOWN : LOM_WM_KEYDOWN) : (sys ? LOM_WM_SYSKEYUP : LOM_WM_KEYUP);
    push_input(m, (uintptr_t)vk, lp);
    lom_mutex_unlock(Q.lock);
}

bool lom_msg_translate(const lom_msg *m)
{
    if (!m || m->message != LOM_WM_KEYDOWN) return false;
    uintptr_t vk = m->wparam;
    if (vk != 0x08 && vk != 0x09 && vk != 0x0d && vk != 0x1b) return false;
    ensure();
    lom_msg c = *m;
    c.message = LOM_WM_CHAR;
    c.wparam = vk;
    lom_mutex_lock(Q.lock);
    vpush(&Q.posted, &c);
    lom_mutex_unlock(Q.lock);
    return true;
}

void lom_input_drop_char(unsigned ch)
{
    ensure();
    lom_mutex_lock(Q.lock);
    for (size_t i = 0; i < Q.input.n; i++) {
        uint32_t m = Q.input.a[i].message;
        if (m == LOM_WM_KEYDOWN || m == LOM_WM_SYSKEYDOWN) break;
        if (m == LOM_WM_CHAR && Q.input.a[i].wparam == ch) {
            memmove(&Q.input.a[i], &Q.input.a[i + 1], (--Q.input.n - i) * sizeof Q.input.a[0]);
            break;
        }
    }
    lom_mutex_unlock(Q.lock);
}

void lom_input_char(unsigned ch)
{
    ensure();
    lom_mutex_lock(Q.lock);
    push_input(LOM_WM_CHAR, ch, 1);
    lom_mutex_unlock(Q.lock);
}

void lom_input_focus(bool gained)
{
    ensure();
    lom_mutex_lock(Q.lock);
    if (!gained) {
        memset(Q.keys, 0, sizeof Q.keys);
        Q.buttons = 0;
    }
    push_sent(gained ? LOM_WM_SETFOCUS : LOM_WM_KILLFOCUS, 0, 0);
    push_sent(LOM_WM_ACTIVATEAPP, gained ? 1 : 0, 0);
    lom_mutex_unlock(Q.lock);
}

void lom_input_close(void)
{
    ensure();
    lom_mutex_lock(Q.lock);
    if (!Q.closing) {
        Q.closing = true;
        push_sent(LOM_WM_CLOSE, 0, 0);
    }
    lom_mutex_unlock(Q.lock);
}

void lom_input_size(bool minimized)
{
    ensure();
    lom_mutex_lock(Q.lock);
    push_sent(LOM_WM_SIZE, minimized ? 1 : 0, 0);
    lom_mutex_unlock(Q.lock);
}

void lom_input_expose(void) { lom_msg_invalidate(0); }

void lom_msg_set_dispatcher(lom_msg_dispatch_fn fn, void *user)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.dispatch = fn;
    Q.dispatch_user = user;
    lom_mutex_unlock(Q.lock);
}

void lom_msg_invalidate(uint32_t window)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.paint_window = window ? window : Q.window;
    lom_mutex_unlock(Q.lock);
}

void lom_msg_validate(uint32_t window)
{
    ensure();
    lom_mutex_lock(Q.lock);
    if (!window || Q.paint_window == window) Q.paint_window = 0;
    lom_mutex_unlock(Q.lock);
}

bool lom_msg_paint_pending(uint32_t window)
{
    ensure();
    lom_mutex_lock(Q.lock);
    bool r = Q.paint_window != 0 && (!window || Q.paint_window == window);
    lom_mutex_unlock(Q.lock);
    return r;
}

static void purge(vec *v, uint32_t window)
{
    size_t j = 0;
    for (size_t i = 0; i < v->n; i++)
        if (v->a[i].window != window) v->a[j++] = v->a[i];
    v->n = j;
}

void lom_msg_purge_window(uint32_t window)
{
    ensure();
    lom_mutex_lock(Q.lock);
    purge(&Q.posted, window);
    purge(&Q.input, window);
    purge(&Q.sent, window);
    if (Q.paint_window == window) Q.paint_window = 0;
    lom_mutex_unlock(Q.lock);
}

static volatile bool g_quit_requested;
bool lom_quit_requested(void) { return g_quit_requested; }
void lom_request_quit(void) { g_quit_requested = true; }

void lom_msg_clear(void)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.posted.n = Q.input.n = Q.sent.n = 0;
    Q.quit = false;
    Q.quit_code = 0;
    Q.paint_window = 0;
    Q.closing = false;
    memset(Q.keys, 0, sizeof Q.keys);
    Q.buttons = 0;
    Q.cursor_count = 0;
    Q.capture = false;
    Q.mx = Q.my = 0;
    lom_mutex_unlock(Q.lock);
}

size_t lom_msg_pending(void)
{
    ensure();
    lom_mutex_lock(Q.lock);
    size_t n = Q.posted.n + Q.input.n + Q.sent.n + (Q.quit ? 1 : 0) + (Q.paint_window ? 1 : 0);
    lom_mutex_unlock(Q.lock);
    return n;
}

bool lom_msg_post_to(uint32_t window, uint32_t message, uintptr_t wp, intptr_t lp)
{
    ensure();
    lom_msg m;
    memset(&m, 0, sizeof m);
    m.message = message;
    m.wparam = wp;
    m.lparam = lp;
    m.window = window;
    lom_mutex_lock(Q.lock);
    stamp(&m);
    bool ok = vpush(&Q.posted, &m);
    lom_mutex_unlock(Q.lock);
    return ok;
}

bool lom_msg_post(const lom_msg *m)
{
    ensure();
    lom_msg c = *m;
    lom_mutex_lock(Q.lock);
    if (!c.time) stamp(&c);
    bool ok = vpush(&Q.posted, &c);
    lom_mutex_unlock(Q.lock);
    return ok;
}

void lom_msg_post_quit(int code)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.quit = true;
    Q.quit_code = code;
    lom_mutex_unlock(Q.lock);
}

void lom_msg_send_queued(uint32_t window, uint32_t message, uintptr_t wp, intptr_t lp)
{
    ensure();
    lom_msg m;
    memset(&m, 0, sizeof m);
    m.message = message;
    m.wparam = wp;
    m.lparam = lp;
    m.window = window;
    lom_mutex_lock(Q.lock);
    stamp(&m);
    vpush(&Q.sent, &m);
    lom_mutex_unlock(Q.lock);
}

intptr_t lom_msg_send(uint32_t window, uint32_t message, uintptr_t wp, intptr_t lp)
{
    ensure();
    lom_msg m;
    memset(&m, 0, sizeof m);
    m.message = message;
    m.wparam = wp;
    m.lparam = lp;
    m.window = window;
    lom_mutex_lock(Q.lock);
    stamp(&m);
    lom_msg_dispatch_fn fn = Q.dispatch;
    void *u = Q.dispatch_user;
    lom_mutex_unlock(Q.lock);
    return fn ? fn(&m, u) : 0;
}

static void drain_sent(void)
{
    for (;;) {
        lom_mutex_lock(Q.lock);
        if (!Q.sent.n) {
            lom_mutex_unlock(Q.lock);
            return;
        }
        lom_msg m = Q.sent.a[0];
        vdel(&Q.sent, 0);
        lom_msg_dispatch_fn fn = Q.dispatch;
        void *u = Q.dispatch_user;
        lom_mutex_unlock(Q.lock);
        if (fn) fn(&m, u);
    }
}

static bool find_locked(lom_msg *out, uint32_t window, uint32_t lo, uint32_t hi, bool remove)
{
    vec *src[2] = {&Q.posted, &Q.input};
    for (int s = 0; s < 2; s++) {
        vec *v = src[s];
        for (size_t i = 0; i < v->n; i++) {
            const lom_msg *m = &v->a[i];
            if (!window_ok(window, m->window) || !range_ok(lo, hi, m->message)) continue;
            if (out) *out = *m;
            if (remove) vdel(v, i);
            return true;
        }
    }
    if (Q.quit && (window == LOM_WINDOW_ANY || window == LOM_WINDOW_THREAD) && range_ok(lo, hi, LOM_WM_QUIT)) {
        if (out) {
            memset(out, 0, sizeof *out);
            out->message = LOM_WM_QUIT;
            out->wparam = (uintptr_t)Q.quit_code;
            out->time = lom_core_stamp();
            out->x = Q.mx;
            out->y = Q.my;
        }
        if (remove) Q.quit = false;
        return true;
    }
    if (Q.paint_window && window != LOM_WINDOW_THREAD && (window == LOM_WINDOW_ANY || window == Q.paint_window) && range_ok(lo, hi, LOM_WM_PAINT)) {
        if (out) {
            memset(out, 0, sizeof *out);
            out->message = LOM_WM_PAINT;
            out->window = Q.paint_window;
            out->time = lom_core_stamp();
            out->x = Q.mx;
            out->y = Q.my;
        }
        return true;
    }
    return false;
}

bool lom_msg_peek_w(lom_msg *out, uint32_t window, uint32_t lo, uint32_t hi, bool remove)
{
    ensure();
    lom_pump();
    drain_sent();
    lom_mutex_lock(Q.lock);
    bool r = find_locked(out, window, lo, hi, remove);
    lom_mutex_unlock(Q.lock);
    return r;
}

bool lom_msg_peek(lom_msg *out, uint32_t lo, uint32_t hi, bool remove) { return lom_msg_peek_w(out, LOM_WINDOW_ANY, lo, hi, remove); }

bool lom_msg_get(lom_msg *out, uint32_t window, uint32_t lo, uint32_t hi)
{
    for (;;) {
        if (lom_msg_peek_w(out, window, lo, hi, true)) return out->message != LOM_WM_QUIT;
        lom_sleep_ms(1);
    }
}

bool lom_key_state(int vk)
{
    ensure();
    if (vk < 0 || vk > 255) return false;
    lom_mutex_lock(Q.lock);
    bool r = Q.keys[vk];
    lom_mutex_unlock(Q.lock);
    return r;
}

void lom_mouse_pos(int *x, int *y)
{
    ensure();
    lom_mutex_lock(Q.lock);
    *x = Q.mx;
    *y = Q.my;
    lom_mutex_unlock(Q.lock);
}

void lom_mouse_warp(int x, int y)
{
    ensure();
    x = clampi(x, 0, LOM_SCREEN_W - 1);
    y = clampi(y, 0, LOM_SCREEN_H - 1);
    lom_mutex_lock(Q.lock);
    Q.mx = x;
    Q.my = y;
    void (*w)(int, int) = Q.host.warp;
    push_input(LOM_WM_MOUSEMOVE, mk_bits(), xy(x, y));
    lom_mutex_unlock(Q.lock);
    if (w) w(x, y);
}

int lom_cursor_display(bool show)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.cursor_count += show ? 1 : -1;
    int c = Q.cursor_count;
    void (*f)(bool) = Q.host.cursor;
    lom_mutex_unlock(Q.lock);
    if (f) f(c >= 0);
    return c;
}

void lom_cursor_show(bool show)
{
    ensure();
    void (*f)(bool) = Q.host.cursor;
    if (f) f(show);
}

void lom_mouse_capture(bool on)
{
    ensure();
    lom_mutex_lock(Q.lock);
    Q.capture = on;
    void (*f)(bool) = Q.host.capture;
    lom_mutex_unlock(Q.lock);
    if (f) f(on);
}

bool lom_mouse_captured(void)
{
    ensure();
    lom_mutex_lock(Q.lock);
    bool r = Q.capture;
    lom_mutex_unlock(Q.lock);
    return r;
}
