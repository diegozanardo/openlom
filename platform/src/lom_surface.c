#include "lom_platform.h"
#include "lom_internal.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct lom_surface {
    int w, h, pitch;
    lom_pixfmt fmt;
    uint8_t *px;
    uint8_t pal[256 * 3];
    bool key_on;
    uint32_t key_lo, key_hi;
};

static lom_gfx_observer g_obs;

const lom_gfx_observer *lom_gfx_obs(void) { return &g_obs; }

void lom_set_gfx_observer(const lom_gfx_observer *obs)
{
    if (obs) g_obs = *obs;
    else memset(&g_obs, 0, sizeof g_obs);
}

static int bytes_pp(lom_pixfmt f) { return f == LOM_PIX_INDEXED8 ? 1 : 2; }

lom_surface *lom_surface_create(int w, int h, lom_pixfmt fmt)
{
    if (w <= 0 || h <= 0) return NULL;
    lom_surface *s = calloc(1, sizeof *s);
    if (!s) return NULL;
    s->w = w;
    s->h = h;
    s->fmt = fmt;
    s->pitch = (w * bytes_pp(fmt) + 3) & ~3;
    {
        const char *pad = getenv("LOM_PAD_PITCH");
        int n = pad ? atoi(pad) : 0;
        if (n > 0) s->pitch = ((s->pitch + n - 1) / n) * n + n;
        if (pad || getenv("LOM_LOG_PITCH"))
            fprintf(stderr, "lom surface %dx%d fmt=%d pitch=%d\n", w, h, (int)fmt, s->pitch);
    }
    /* The 1-bit image decoder writes whole groups of 8 pixels, past w * h. */
    s->px = calloc(1, (size_t)s->pitch * (size_t)h + 8);
    if (!s->px) {
        free(s);
        return NULL;
    }
    return s;
}

void lom_surface_destroy(lom_surface *s)
{
    if (!s) return;
    free(s->px);
    free(s);
}

int lom_surface_lock(lom_surface *s, void **pixels, int *pitch)
{
    if (!s || !pixels || !pitch) return LOM_E_ARG;
    *pixels = s->px;
    *pitch = s->pitch;
    if (g_obs.on_lock) g_obs.on_lock(g_obs.user, s);
    return LOM_OK;
}

int lom_surface_unlock(lom_surface *s)
{
    if (!s) return LOM_E_ARG;
    if (g_obs.on_unlock) g_obs.on_unlock(g_obs.user, s);
    return LOM_OK;
}

int lom_surface_set_palette(lom_surface *s, const uint8_t rgb[256 * 3])
{
    if (!s || s->fmt != LOM_PIX_INDEXED8) return LOM_E_ARG;
    memcpy(s->pal, rgb, sizeof s->pal);
    return LOM_OK;
}

int lom_surface_set_colorkey_range(lom_surface *s, bool enabled, uint32_t lo, uint32_t hi)
{
    if (!s) return LOM_E_ARG;
    s->key_on = enabled;
    s->key_lo = lo;
    s->key_hi = hi;
    return LOM_OK;
}

int lom_surface_set_colorkey(lom_surface *s, bool enabled, uint32_t key) { return lom_surface_set_colorkey_range(s, enabled, key, key); }

void lom_surface_size(const lom_surface *s, int *w, int *h)
{
    *w = s->w;
    *h = s->h;
}

lom_pixfmt lom_surface_format(const lom_surface *s) { return s->fmt; }
int lom_surface_pitch(const lom_surface *s) { return s->pitch; }
const void *lom_surface_pixels(const lom_surface *s) { return s->px; }

uint64_t lom_surface_hash(const lom_surface *s)
{
    uint64_t h = 1469598103934665603ull;
    size_t rb = (size_t)s->w * (size_t)bytes_pp(s->fmt);
    for (int y = 0; y < s->h; y++) {
        const uint8_t *p = s->px + (size_t)y * (size_t)s->pitch;
        for (size_t i = 0; i < rb; i++) {
            h ^= p[i];
            h *= 1099511628211ull;
        }
    }
    return h;
}

static uint16_t pack565(const uint8_t *c) { return (uint16_t)(((c[0] >> 3) << 11) | ((c[1] >> 2) << 5) | (c[2] >> 3)); }

static bool rect_in(const lom_rect *r, int w, int h)
{
    return r->w > 0 && r->h > 0 && r->x >= 0 && r->y >= 0 && r->x + r->w <= w && r->y + r->h <= h;
}

static uint32_t get_px(const lom_surface *s, const uint8_t *base, int pitch, int x, int y)
{
    if (s->fmt == LOM_PIX_INDEXED8) return base[(size_t)y * (size_t)pitch + (size_t)x];
    uint16_t v;
    memcpy(&v, base + (size_t)y * (size_t)pitch + (size_t)x * 2, 2);
    return v;
}

int lom_surface_fill(lom_surface *dst, const lom_rect *dr, uint32_t value)
{
    if (!dst) return LOM_E_ARG;
    lom_rect r = dr ? *dr : (lom_rect){0, 0, dst->w, dst->h};
    if (!rect_in(&r, dst->w, dst->h)) return LOM_E_RECT;
    for (int j = 0; j < r.h; j++) {
        uint8_t *dp = dst->px + (size_t)(r.y + j) * (size_t)dst->pitch + (size_t)r.x * (size_t)bytes_pp(dst->fmt);
        if (dst->fmt == LOM_PIX_INDEXED8) memset(dp, (int)(value & 0xff), (size_t)r.w);
        else
            for (int i = 0; i < r.w; i++) {
                uint16_t v = (uint16_t)value;
                memcpy(dp + i * 2, &v, 2);
            }
    }
    return LOM_OK;
}

int lom_blt_ex(lom_surface *dst, const lom_rect *dr, lom_surface *src, const lom_rect *sr, unsigned flags, uint32_t key_lo, uint32_t key_hi, uint32_t fill)
{
    if (!dst) return LOM_E_ARG;
    if (flags & LOM_BLT_FILL) {
        int rc = lom_surface_fill(dst, dr, fill);
        if (rc == LOM_OK && g_obs.on_blt) g_obs.on_blt(g_obs.user, dst, NULL, NULL, dr ? dr->x : 0, dr ? dr->y : 0, flags);
        return rc;
    }
    if (!src) return LOM_E_ARG;
    lom_rect s = sr ? *sr : (lom_rect){0, 0, src->w, src->h};
    lom_rect d = dr ? *dr : (lom_rect){0, 0, dst->w, dst->h};
    if (!rect_in(&s, src->w, src->h) || !rect_in(&d, dst->w, dst->h)) return LOM_E_RECT;
    if (src->fmt != dst->fmt && !(src->fmt == LOM_PIX_INDEXED8 && dst->fmt == LOM_PIX_RGB565)) return LOM_E_UNSUPPORTED;
    bool key = false;
    uint32_t klo = 0, khi = 0;
    if (flags & LOM_BLT_KEYOVERRIDE) {
        key = true;
        klo = key_lo;
        khi = key_hi;
    } else if ((flags & LOM_BLT_SRCKEY) && src->key_on) {
        key = true;
        klo = src->key_lo;
        khi = src->key_hi;
    }
    bool xfmt = src->fmt != dst->fmt;
    bool lr = (flags & LOM_BLT_MIRROR_LR) != 0 && !xfmt, ud = (flags & LOM_BLT_MIRROR_UD) != 0 && !xfmt;
    const uint8_t *keyrgb = xfmt && klo < 256 ? src->pal + klo * 3 : NULL;
    int bpp = bytes_pp(dst->fmt);
    if (src->fmt == dst->fmt && !key && !lr && !ud && s.w == d.w && s.h == d.h) {
        bool up = src == dst && d.y > s.y;
        for (int n = 0; n < d.h; n++) {
            int j = up ? d.h - 1 - n : n;
            memmove(dst->px + (size_t)(d.y + j) * (size_t)dst->pitch + (size_t)d.x * (size_t)bpp,
                    src->px + (size_t)(s.y + j) * (size_t)src->pitch + (size_t)s.x * (size_t)bpp, (size_t)d.w * (size_t)bpp);
        }
    } else {
        const uint8_t *sbase = src->px + (size_t)s.y * (size_t)src->pitch + (size_t)s.x * (size_t)bytes_pp(src->fmt);
        int spitch = src->pitch;
        uint8_t *tmp = NULL;
        if (src == dst) {
            size_t rb = (size_t)s.w * (size_t)bytes_pp(src->fmt);
            tmp = malloc(rb * (size_t)s.h);
            if (!tmp) return LOM_E_FAIL;
            for (int j = 0; j < s.h; j++) memcpy(tmp + (size_t)j * rb, sbase + (size_t)j * (size_t)spitch, rb);
            sbase = tmp;
            spitch = (int)rb;
        }
        long xstep = ((long)s.w << 16) / d.w, ystep = ((long)s.h << 16) / d.h;
        for (int j = 0; j < d.h; j++) {
            int sy = (int)(((long)(ud ? d.h - 1 - j : j) * ystep) >> 16);
            uint8_t *dp = dst->px + (size_t)(d.y + j) * (size_t)dst->pitch + (size_t)d.x * (size_t)bpp;
            for (int i = 0; i < d.w; i++) {
                int sx = (int)(((long)(lr ? d.w - 1 - i : i) * xstep) >> 16);
                uint32_t v = get_px(src, sbase, spitch, sx, sy);
                if (key && !xfmt && v >= klo && v <= khi) continue;
                if (key && xfmt && keyrgb && memcmp(src->pal + v * 3, keyrgb, 3) == 0) continue;
                if (src->fmt == LOM_PIX_INDEXED8 && dst->fmt == LOM_PIX_RGB565) {
                    uint16_t o = pack565(src->pal + v * 3);
                    memcpy(dp + i * 2, &o, 2);
                } else if (bpp == 1) {
                    dp[i] = (uint8_t)v;
                } else {
                    uint16_t o = (uint16_t)v;
                    memcpy(dp + i * 2, &o, 2);
                }
            }
        }
        free(tmp);
    }
    if (g_obs.on_blt) g_obs.on_blt(g_obs.user, dst, src, sr, d.x, d.y, flags);
    return LOM_OK;
}

int lom_blt_fast(lom_surface *dst, int x, int y, lom_surface *src, const lom_rect *sr, unsigned flags)
{
    if (!dst || !src) return LOM_E_ARG;
    lom_rect s = sr ? *sr : (lom_rect){0, 0, src->w, src->h};
    lom_rect d = {x, y, s.w, s.h};
    return lom_blt_ex(dst, &d, src, &s, flags & LOM_BLT_SRCKEY, 0, 0, 0);
}

int lom_blt(lom_surface *dst, const lom_rect *dr, lom_surface *src, const lom_rect *sr, unsigned flags)
{
    return lom_blt_ex(dst, dr, src, sr, flags, 0, 0, 0);
}
