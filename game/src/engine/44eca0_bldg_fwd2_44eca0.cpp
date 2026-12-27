#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
struct Self {
    virtual void vp_();
    int a(int, int) __asm__("__ZN7Holder66vslot1Eii");
};
struct City : Self {
    virtual int vslot1(int a, int b);
};
int City::vslot1(int a, int b)
{
    return this->a(a, b);
}

__asm__(".weak_definition __ZTV4City");
