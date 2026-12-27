#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7E30::f4b0dc0(int *a, int *b)
{
    G7Fc *q = g_5a7b50.f492850(*a);
    if (q != 0) {
        q->f49ab20();
        ((G7Rm *)&g_584ae8)->f4f6670(q);
    }
    *b = -1;
}
