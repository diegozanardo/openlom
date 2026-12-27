#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void __stdcall g7_4b6900(char *p, int n)
{
    memset(p, 0, n - 1);
    p[n - 1] = 1;
}
