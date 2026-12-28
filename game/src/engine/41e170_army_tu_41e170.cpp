#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Self : ArmyA {
    int army_tu_41e170(int mask);
    void a(int, int) __asm__("__ZN5ArmyH14army_tu_4164e0Eii");
};
int Self::army_tu_41e170(int mask)
{
    int i = 0, bit = 1, n;
    for (n = lom_cld(8, &(unit_count)); n > 0; n--, bit += bit) {
        if (mask & bit)
            a(i, 1);
        else
            i++;
    }
    return 1;
}
