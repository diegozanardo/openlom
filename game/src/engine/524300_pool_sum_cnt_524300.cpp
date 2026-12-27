#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Pool::f524300(int a, int b)
{
    int r = 0;
    for (int i = 0; i < cnt; i++)
        if (arr[i].f164 == b)
            r += arr[i].cnt[a];
    return r;
}
