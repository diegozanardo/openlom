#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Q {
    int a() __asm__("__ZN5ArmyH14army_tu_415470Ev");
    int b() __asm__("__ZN5G11Id10bit_521e30Ev");
    int c() __asm__("__ZN5G11Id10bit_521e70Ev");
};
struct ArmyH : ArmyA {
    void army_tu_419360(int d);
};
void ArmyH::army_tu_419360(int d)
{
    int i, cnt = 0;
    for (i = 0; i < unit_count; i++)
        if (((Q *)&slots[i])->a())
            cnt++;
    for (i = 0; i < unit_count; i++)
        if (((Q *)&slots[i])->b() || ((Q *)&slots[i])->c() || !cnt)
            slots[i].w[(5)] -= d;
}
