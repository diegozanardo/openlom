#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5ae974[];
int G8Tn::f4be0c0(int k)
{
    int sum = 0;
    int buf[5];
    G8Tab *t = (G8Tab *)&g_5ae974;
    for (G8Ent *e = t->f4fbf80(G2C(int, 5872), 0); e != 0; e = t->f4fbf80(G2C(int, 5872), e)) {
        if (e->v16(buf) != 0)
            sum += buf[k];
    }
    sum = sum - (f4bdf60(k) << 8);
    if (sum < 0)
        sum = 0;
    return sum >> 8;
}
