#define LOM_VIEW_0b2dcdf4b1eafc53_784 p -> i
#define LOM_VIEW_0b2dcdf4b1eafc53_789 p -> i
#define LOM_VIEW_0b2dcdf4b1eafc53_826 p -> i
#define LOM_VIEW_0b2dcdf4b1eafc53_876 v . i
#define LOM_VIEW_0b2dcdf4b1eafc53_911 s [ n ] . tag = t
#define LOM_VIEW_0b2dcdf4b1eafc53_912 s [ n ] . i = p
#define LOM_VIEW_0b2dcdf4b1eafc53_947 p -> i
#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../frozen/0b2dcdf4b1eafc53.h"
#define I5Fr G6Fr
#else
struct I5Fr {
    unsigned short p0;
    unsigned short w, h;
};
#endif
struct I5Sw {
    ~I5Sw(); virtual void scalar_dtor_slot(unsigned);
    int a4; char lom_gap_0[4]; int  a8; char lom_gap_1[4]; int  ac; char lom_gap_2[4]; int  a10; char lom_gap_3[4]; int  a14; char lom_gap_4[4]; int  a18;
    I5Fr *a1c;
    void f49cc80(int *o) __asm__("__ZN4G6Sw7f49cc80EPi");
    int *sw_rect(int *o, int dx, int dy);
};
#define I5FH(p) ((p)->h)
#define I5FW(p) ((p)->w)
int *I5Sw::sw_rect(int *o, int dx, int dy)
{
    int v[4];
    f49cc80(v);
    int l = v[0] + dx;
    int t = v[1] + dy;
    int r, b;
    if (a1c) {
        b = t + I5FH(a1c);
        r = l + I5FW(a1c);
    } else {
        b = v[3];
        r = l;
        t = b;
    }
    o[0] = l;
    o[1] = t;
    o[2] = r;
    o[3] = b;
    return o;
}
