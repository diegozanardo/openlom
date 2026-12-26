#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct Q {
    int a(int) __asm__("__ZN5ArmyN18army_helper_428810Ei");
};
struct Self : ArmyA {
    int army_tu_41f990(int a);
};
int Self::army_tu_41f990(int a)
{
    int i, sum = 0;
    for (i = 0; i < f4c; i++)
        sum += ((Q *)&slots[i])->a(a);
    return sum;
}
