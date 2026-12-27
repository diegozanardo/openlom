#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
struct SlotM : Slot4c {
    int m() __asm__("__ZN5Sl52610obj_526060Ev");
};
struct ArmySl : ArmyA {
    int army_slot0_420470();
};
int ArmySl::army_slot0_420470()
{
    return ((SlotM *)&slots[0])->m();
}
#else
struct SlotM : Slot4c {
    void m();
};
struct ArmySl : ArmyA {
    void army_slot0_420470();
};
void ArmySl::army_slot0_420470()
{
    ((SlotM *)&slots[0])->m();
}
#endif
