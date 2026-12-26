#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_T49dbe0.h"
struct __attribute__((aligned(8))) Spr : T49dbe0 {
    char pad[0x3c];
    char lom_gap_0[60]; int f3c;
};
struct Holder {
    virtual void vp_();
    char pad[0x28];
    char lom_gap_0[40]; Spr *spr;
};
struct Cls4 : Holder {
    virtual void vslot13(int a);
};
void Cls4::vslot13(int a)
{
    if (spr != 0 && spr->f3c == a)
        spr->army_update_49dbe0();
}

__asm__(".weak_definition __ZTV4Cls4");
