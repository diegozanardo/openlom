#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/c_g11id.h"
struct ArmyH : ArmyA {
    int army_tu_414be0(unsigned mask);
};
int ArmyH::army_tu_414be0(unsigned mask)
{
    for (int i = 0; i < f4c; i++) {
        if (mask & (1 << i)) {
            if (!((G11Id *)&slots[i])->f521e30())
                return 0;
        }
    }
    return 1;
}
