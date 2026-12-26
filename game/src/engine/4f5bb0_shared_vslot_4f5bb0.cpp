#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g6sw.h"
struct K4f5bb0 : G6Sw {};
struct T4f5bb0 {
    virtual void vp_();
    char p[0x10];
    char lom_gap_0[16]; int f14; char lom_gap_1[4]; int  f18;
    char lom_gap_2[4]; char p1c[0x2c - 0x1c];
    char lom_gap_3[16]; K4f5bb0 *f2c;
};
struct Holder6 : T4f5bb0 {
    virtual int vslot18(int *out);
};
int Holder6::vslot18(int *out)
{
    Rect4 tmp;
    if (f2c == 0)
        return 0;
    *(Rect4 *)out = *f2c->sw_rect(&tmp, f14, f18);
    return 1;
}

__asm__(".weak_definition __ZTV7Holder6");
