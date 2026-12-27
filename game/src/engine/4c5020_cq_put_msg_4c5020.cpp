#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int G9Cq::f4c5020(char *p, int n)
{
    int need = n + 4;
    int r;
    EnterCriticalSection(cs);
    int w = b;
    int u = a;
    int used;
    if (u < w)
        used = (c - w) + u;
    else if (u == w)
        used = c;
    else
        used = u - w;
    if (used > need) {
        f4c4f20((char *)&n, 4);
        f4c4f20(p, n);
        r = 1;
    } else
        r = 0;
    LeaveCriticalSection(cs);
    return r;
}
