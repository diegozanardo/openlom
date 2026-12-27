#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
unsigned G9Tm::f4c5ca0(int a, int b)
{
    int i = ((G9Ct *)&g_5ae958)->f4a6180(a, b);
    G9Ce *t = g_5ae9ac;
    if (i != -1 && t[i].b < g_5ae9a4)
        return f4c5e60(i);
    return g_5af0d8;
}
