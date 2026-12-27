#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
struct SlotM : Slot4c {
    int m2() __asm__("__ZN5G11Id10bit_521eb0Ev");
};
struct ArmySl : ArmyA {
    int army_slot_4205e0();
};
int ArmySl::army_slot_4205e0()
{
    return ((SlotM *)&slots[cur])->m2();
}
#else
struct SlotM : Slot4c {
    void m2();
};
struct ArmySl : ArmyA {
    void army_slot_4205e0();
};
void ArmySl::army_slot_4205e0()
{
    ((SlotM *)&slots[cur])->m2();
}
#endif
