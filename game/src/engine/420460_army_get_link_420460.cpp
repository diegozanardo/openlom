#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct ArmyL {
    virtual void vp_();
    char p[0x44];
    char lom_gap_0[68]; int owner;
};
struct ArmyC : ArmyL {
    virtual int vslot15();
};
int ArmyC::vslot15()
{
    return owner;
}

__asm__(".weak_definition __ZTV5ArmyC");
