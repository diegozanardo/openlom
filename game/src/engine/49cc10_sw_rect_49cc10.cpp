#define LOM_VIEW_core_containers_784 p -> i
#define LOM_VIEW_core_containers_789 p -> i
#define LOM_VIEW_core_containers_826 p -> i
#define LOM_VIEW_core_containers_876 v . i
#define LOM_VIEW_core_containers_911 s [ n ] . tag = t
#define LOM_VIEW_core_containers_912 s [ n ] . i = p
#define LOM_VIEW_core_containers_947 p -> i
#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/core/containers.h"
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
