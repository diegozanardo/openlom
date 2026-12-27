#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
int G9En::f4e7150()
{
    char *p = f521e00();
    int r;
    if (p == 0 || ((r = lom_cld(8, &(*(int *)(p + (64)))), r != 0 && r != 1) && r != 2))
        r = -1;
    return r;
}
