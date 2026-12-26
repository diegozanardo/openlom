#include "../../include/lom/unit.h"
struct Spr {
    int g(int a, int b, int c, int d) __asm__("__lom_abi_c6387c58c3");
};
struct Holder {
    virtual void vp_();
    char pad[0x10];
    char lom_gap_0[16]; int f14; char lom_gap_1[4]; int  f18;
    char lom_gap_2[4]; char pad2[0x28 - 0x1c];
    char lom_gap_3[12]; int id;
    Spr *spr;
};
struct Holder6 : Holder {
    virtual int vslot1(int a, int b);
};
int Holder6::vslot1(int a, int b)
{
    if (spr == 0)
        return 0;
    if (id < 0)
        return 0;
    return spr->g(a, b, f14, f18);
}

__asm__(".weak_definition __ZTV7Holder6");
