#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
#include "../../../platform/include/lom_ui_scale.h"
#ifdef __LP64__
#define WID0I ((int)(((lom_win *)(this))->f0c[0].f0))
#define WID0U (((lom_win *)(this))->f0c[0].f0)
#else
#define WID0I (*(int *)((char *)this + 0xc))
#define WID0U (*(unsigned *)((char *)this + 0xc))
#endif
extern char g_5a7b50[];
extern int g_58364c;
struct E2Ub {
    int *f48ee40() __asm__("__ZN4G5Ui7f48ee40Ev");
};
struct __attribute__((aligned(8))) E2Ms {
    char c[0x20];
    void f494610() __asm__("__ZN4G6Pl7f494610Ev");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    E2Ms()
    {
        g_583648 += 0x20;
        f494610();
    }
    ~E2Ms()
    {
        g_583648 -= 0x20;
        f495590();
    }
#ifdef __LP64__
                    
#endif
char lom_gap_0[32]; };
struct __attribute__((aligned(8))) E2Rc5 {
    int a; char lom_gap_0[4]; int  b; int  c; int  d; int  e;
    E2Rc5(const E2Rc5 &o)
    {
        g_58364c += 0x14;
        *this = o;
    }
    ~E2Rc5() { g_58364c -= 0x14; }
};
struct E2Im {
    int f4918d0() __asm__("__ZN6G6ImpQ7f4918d0Ev");
    int f4918f0() __asm__("__ZN6G6ImpQ7f4918f0Ev");
    int f491910(G5Rect *r, int x, int y) __asm__("__ZN5G6Imp7f491910EP6G5Rectii");
    void f4935c0(G5Surf *s, int x, int y, int a, int b) __asm__("__ZN5G6Imp7f4935c0EP4G6Pliiii");
};
void G5Win::f48ee50(int *p, int a)
{
    G5Rect r;
#ifdef __LP64__
    unsigned x = (((lom_win *)(LOM_UR_OWN(this)))->f3c) + *(int *)this;
    int y = (((lom_win *)(LOM_UR_OWN(this)))->f40) + *(int *)((char *)this + ( 8 ));
#else
    unsigned x = *(int *)(*(int *)((char *)this + 0x28) + 0x3c) + *(int *)this;
    int y = *(int *)(*(int *)((char *)this + 0x28) + 0x40) + *(int *)((char *)this + 4);
#endif
    E2Ms m;
    E2Im *o = (E2Im *)((G5ImpY *)&g_5a7b50)->f491c20(WID0I);
    if (o == 0) {
        G5Win *w = (G5Win *)((G5ResY *)&g_res)->f5005f0(WID0U);
        if (w != 0)
            w->f48f020((G5Surf *)p);
    } else {
        if (o->f491910(&r, x, y) != 0) {
            struct Px { void *bits; long w, h; int pitch; } *s = (Px *)p;
            if (a != 0)
                lom_ui_control_begin(s->bits, s->pitch, {r.l, r.t, r.r, r.b});
#ifdef __LP64__
            if (a != 0 && (*(unsigned char *)&(((lom_win *)(LOM_UR_OWN(this)))->f04) & 8) == 0) {
                int *q = ((E2Ub *)LOM_UR_OWN(this))->f48ee40();
#else
            if (a != 0 && (*(unsigned char *)(*(int *)((char *)this + 0x28) + 4) & 8) == 0) {
                int *q = ((E2Ub *)*(int *)((char *)this + 0x28))->f48ee40();
#endif
                if (q != 0) {
                    E2Rc5 c(*(E2Rc5 *)q);
                    c.b += *(int *)this;
                    c.c += *(int *)((char *)this + (8));
                    c.d = o->f4918d0();
                    c.e = o->f4918f0();
                    ((G5Surf *)p)->f495db0((int *)&c, x, y);
                }
            }
            o->f4935c0((G5Surf *)p, x, y, -1, 1);
            if (a != 0)
                lom_ui_control_end();
            ((G5Reg *)&g_res)->f500650(r);
        }
    }
}
