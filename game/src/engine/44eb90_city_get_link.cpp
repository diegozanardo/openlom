#include "../../include/lom/unit.h"
struct T44eb90 {
    virtual void vp_();
    char p[0x64];
    char lom_gap_0[68]; int link;
};
struct City : T44eb90 {
    virtual int vslot15();
};
int City::vslot15()
{
    return link;
}

__asm__(".weak_definition __ZTV4City");
