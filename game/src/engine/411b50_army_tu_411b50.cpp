#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    int a() __asm__("__ZN5G7Tr37f4b02a0Ev");
    int b(int) __asm__("__ZN4Cls712cls7_nonnullEPv");
    void c(int) __asm__("__ZN4G6Sw7f49da80Ei");
};
struct ArmyH : ArmyA {
    void army_tu_411b50(int a);
};
void ArmyH::army_tu_411b50(int a)
{
    if (PF(this, Q *, 2320) != 0) {
        if (((Q *)&PF(this, char, 2224))->a())
            PF(this, Q *, 2320)->c(((Q *)this)->b(a));
        else
            PF(this, Q *, 2320)->c(a);
    }
}
