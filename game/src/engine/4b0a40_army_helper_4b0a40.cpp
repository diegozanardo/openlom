#define LOM_VIEW_8fd097f790eb3f26_778 p -> i
#define LOM_VIEW_8fd097f790eb3f26_783 p -> i
#define LOM_VIEW_8fd097f790eb3f26_820 p -> i
#define LOM_VIEW_8fd097f790eb3f26_870 v . i
#define LOM_VIEW_8fd097f790eb3f26_905 s [ n ] . tag = t
#define LOM_VIEW_8fd097f790eb3f26_906 s [ n ] . i = p
#define LOM_VIEW_8fd097f790eb3f26_941 p -> i
#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#include "../frozen/8fd097f790eb3f26.h"
#endif
extern int g_5a7d8c;
struct V4b0a40 {
    int v;
    char p[0x3fc];
};
extern V4b0a40 g_5a8078[];
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
int f4b0c60(int *, int *, int, lom_iptr, int) __asm__("__Z18army_helper_4b0c60PiS_ili");
struct T4b0a40 {
    int f0; lom_iptr f4; int f8; lom_iptr fc; int f10; lom_iptr f14; int f18; char lom_gap_0[4]; int  f1c; char lom_gap_1[4]; int  f20; char lom_gap_2[4]; int  f24; int  f28; int  f2c;
    int army_helper_4b0a40();
};
int T4b0a40::army_helper_4b0a40()
{
    int v = g_5a8078[g_5a7d8c].v;
#ifdef __LP64__
    G7S12 *g = (G7S12 *)this;
    {
        static int cn;
        if (cn++ < 6) {
            lom_dbg_tn("u", (long)g, g->a0, g->a4, g->a8);
            lom_dbg_tn("u2", g->a18, g->a1c, g->a20, g->a24);
        }
    }
    int r1 = f4b0c60(&g->a18, &g->a24, g->a0, g->a4, v);
    int r2 = f4b0c60(&g->a1c, &g->a28, g->a8, g->ac, v);
    int r3 = f4b0c60(&g->a20, &g->a2c, g->a10, g->a14, v);
#else
    int r1 = f4b0c60(&f18, &f24, f0, f4, v);
    int r2 = f4b0c60(&f1c, &f28, f8, fc, v);
    int r3 = f4b0c60(&f20, &f2c, f10, f14, v);
#endif
    return r1;
}
#else
extern int g_5a7d8c;
struct V4b0a40 {
    int v;
    char p[0x3fc];
};
extern V4b0a40 g_5a8078[];
struct T4b0a40 {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
    int m(int *, int *, int, int, int);
    int army_helper_4b0a40();
};
int T4b0a40::army_helper_4b0a40()
{
    int v = g_5a8078[g_5a7d8c].v;
    int r1 = m(&f18, &f24, f0, f4, v);
    int r2 = m(&f1c, &f28, f8, fc, v);
    int r3 = m(&f20, &f2c, f10, f14, v);
    return r1;
}
#endif
