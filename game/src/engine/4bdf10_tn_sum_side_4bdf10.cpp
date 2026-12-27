#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5ae974[];
int G8Tn::f4bdf10()
{
    int n = 0;
    G8Tab *t = (G8Tab *)&g_5ae974;
    for (G8Ent *e = t->f4fbed0(0); e != 0; e = t->f4fbed0(e)) {
        if (e->v15() == G2C(int, 5872))
            n += *(int *)((char *)e + (152));
    }
    return n;
}
