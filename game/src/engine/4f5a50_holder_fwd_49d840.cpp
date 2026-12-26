#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g6sw.h"
struct Holder {
    virtual void vp_();
    char pad[0x10];
    char lom_gap_0[16]; int f14; char lom_gap_1[4]; int  f18;
    char lom_gap_2[4]; char pad2[0x28 - 0x1c];
    char lom_gap_3[12]; int id;
    G6Sw *spr;
};
struct Holder6 : Holder {
    virtual int vslot2(int a, int b);
};
int Holder6::vslot2(int a, int b)
{
    if (spr == 0)
        return 0;
    if (id < 0)
        return 0;
    return spr->core_pt_in_rect_49d840(a, b, f14, f18);
}

__asm__(".weak_definition __ZTV7Holder6");
