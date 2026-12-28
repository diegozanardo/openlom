extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    int a() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
struct ArmyH : ArmyA {
    int army_tu_416450(Slot4c *s, int idx);
};
int ArmyH::army_tu_416450(Slot4c *s, int idx)
{
    vslot14();
    int n = unit_count;
    if (n >= 15)
        return -1;
    for (; n > idx; n--)
        slots[n] = slots[n - 1];
    slots[n] = *s;
    unit_count++;
    if (((Q *)this)->a())
        vslot11();
    return n;
}
