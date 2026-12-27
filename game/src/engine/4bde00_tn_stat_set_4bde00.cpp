#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Tn::f4bde00(int i, int kind, int v)
{
    int *p = f4bdca0(i, kind);
    if (p == 0)
        return 0;
    *p = v;
    return 1;
}
