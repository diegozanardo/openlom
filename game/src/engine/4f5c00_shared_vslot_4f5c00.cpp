#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g6sw.h"
struct K4f5c00 : G6Sw {};
struct T4f5c00 {
    virtual void vp_();
    char p[0x8];
    char lom_gap_0[8]; int f0c; char lom_gap_1[4]; int  f10;
    char lom_gap_2[4]; char p14[0x28 - 0x14];
    char lom_gap_3[20]; int f28;
    K4f5c00 *f2c;
};
struct Holder6 : T4f5c00 {
    virtual int vslot3(int *r);
};
int Holder6::vslot3(int *r)
{
    Rect4 t;
    if (f2c != 0 && f28 >= 0) {
        f2c->sw_rect(&t, f0c, f10);
        if (t.c >= r[0] && t.d >= (LOM_UNSHIFTED("src/eng/4f5c00_shared_vslot_4f5c00.cpp:23: []: object of unknown layout"), r[1]) && t.a <= (LOM_UNSHIFTED("src/eng/4f5c00_shared_vslot_4f5c00.cpp:23: []: object of unknown layout"), r[2]) && t.b <= (LOM_UNSHIFTED("src/eng/4f5c00_shared_vslot_4f5c00.cpp:23: []: object of unknown layout"), r[3]))
            return 1;
    }
    return 0;
}

__asm__(".weak_definition __ZTV7Holder6");
