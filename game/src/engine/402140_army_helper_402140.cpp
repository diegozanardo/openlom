#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    void a(int) __asm__("__Z20army_flee_dir_402020P6Entity");
};
struct ArmyH : ArmyA {
    void army_helper_402140(int a);
};
void ArmyH::army_helper_402140(int a)
{
    ((Q *)this)->a(a);
}
