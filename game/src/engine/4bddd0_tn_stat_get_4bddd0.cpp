#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Tn::f4bddd0(int i, int kind, int *o)
{
    int *p = f4bdca0(i, kind);
    if (p == 0)
        return 0;
    *o = *p;
    return 1;
}
