#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9Ring::f4c4d00()
{
    int n = tail - head;
    if (n >= 0)
        return n;
    return cap + n;
}
