#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5cd358[];
int G8Cn::f4b8e80(int *p)
{
    ((G8Cn *)&g_5cd358)->f4b8f40(p[0], *(G8Q4 *)(p + 1));
    ((G8Cn *)&g_5cd358)->f4b7a20();
    int b;
    if (g_5d1e84 != 0) {
        int t = g_5d1e84->f390;
        b = t == g_5d1e84->f4b7dd0();
    } else
        b = 1;
    if (b) {
        int c;
        if (g_5d1e84 != 0)
            c = g_5d1e84->f4b7dd0();
        else
            c = 1;
        int d;
        if (g_5d1e84 != 0)
            d = g_5d1e84->f4b7dd0();
        else
            d = 1;
        f4b9420(d - 1, c);
    }
    return 1;
}
