#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct Self {
    virtual void vp_();
    int c(int) __asm__("__ZN7Holder66vslot6Ei");
};
struct BldgC : Self {
    virtual int vslot6(int a);
};
int BldgC::vslot6(int a)
{
    if (PF(this, int, 184))
        return c(a);
    return 0;
}

__asm__(".weak_definition __ZTV5BldgC");
