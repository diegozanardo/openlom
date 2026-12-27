#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/direct.h"
int G1CRuns::f427820(G1CRunRec *r)
{
    int at = f4277e0(r->n);
    if (at < 0) {
        OutputDebugStringA(g_555d54);
        return -1;
    }
    int i;
    for (i = 0; i < r->n; i++)
        p[i + at] = r->bytes[i];
    p[i + at - 1] |= 8;
    return at;
}
