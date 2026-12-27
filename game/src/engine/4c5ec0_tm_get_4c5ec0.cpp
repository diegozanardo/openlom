#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
G9Sc *G9Tm::f4c5ec0(int i)
{
    if (i >= 0 && i < cnt)
        return &arr[i];
    return (G9Sc *)&dflt;
}
