#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
#define SurfArg void *
#else
#define SurfArg int
#endif
struct G10Ov;
struct G10Oj { G10Ov *vt; };
struct G10Ov {
#ifdef __LP64__
    char p[7 * 8];
#else
    char p[0x1c];
#endif
    int (__stdcall *f1c)(G10Oj *, int, int, SurfArg, int *, int);
};
struct G10Pa {
#ifdef __LP64__
    char p0[0x690];
    char lom_gap_0[224]; G10Oj *o;
    SurfArg h;
    char p1[0x25c50 - 0x6a0];
#else
    char p0[0x688];
    G10Oj *o;
    int h;
    char p1[0x25c50 - 0x690];
#endif
    char lom_gap_1[2416]; int w0;
    char lom_gap_2[4]; int h0;
    char lom_gap_3[4]; char p2[0x14];
    char lom_gap_4[20]; int x;
    int y;
    int post_504b20();
};
int G10Pa::post_504b20()
{
    int r[4];
    r[0] = x;
    r[1] = y;
    r[2] = w0 + x;
    r[3] = h0 + y;
    o->vt->f1c(o, 0, 0, h, r, 0);
    return 1;
}
