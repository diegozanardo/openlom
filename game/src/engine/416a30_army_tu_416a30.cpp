#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g12sl.h"
struct ArmyH : ArmyA {
    int army_tu_416a30();
};
int ArmyH::army_tu_416a30()
{
    for (int i = 0; i < f4c; i++)
        if (((G12Sl *)&slots[i])->f525f10())
            return 1;
    return 0;
}
