#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    int a(int) __asm__("__ZN5ArmyN18army_helper_428810Ei");
};
struct Self : ArmyA {
    int army_tu_41f990(int a);
};
int Self::army_tu_41f990(int a)
{
    int i, sum = 0;
    for (i = 0; i < unit_count; i++)
        sum += ((Q *)&slots[i])->a(a);
    return sum;
}
