#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int __cdecl g7_4b6b70(int i)
{
    if (i < 0)
        return -1;
    char *p = (i < g_5cd2f0 && g_5cd2f4 != 0) ? g_5cd2f4 + ((lom_ix(i * 1000) - 0) / 1000 * 1104 + 0) : (char *)0;
    return *(int *)(p + (64));
}
