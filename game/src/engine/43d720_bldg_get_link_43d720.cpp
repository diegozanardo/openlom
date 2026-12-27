#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct BldgL {
    virtual void vp_();
    char p[0x48];
    char lom_gap_0[72]; int f4c;
};
struct BldgC : BldgL {
    virtual int vslot15();
};
int BldgC::vslot15()
{
    return f4c;
}

__asm__(".weak_definition __ZTV5BldgC");
