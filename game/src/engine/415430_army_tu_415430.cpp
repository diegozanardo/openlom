#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/c_g12sl.h"
struct ArmyH : ArmyA {
    int army_tu_415430();
};
int ArmyH::army_tu_415430()
{
    int n = 0;
    for (int i = 0; i < f4c; i++) {
        if (((G12Sl *)&slots[i])->f525fc0() >= 0)
            n++;
    }
    return n;
}
