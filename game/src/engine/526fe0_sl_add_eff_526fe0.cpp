#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Sl::f526fe0(G12Eff *e)
{
    f48 = -1;
    flags |= 8;
    G12Un *u = f5291e0();
    if (u == 0 || g_rec_5a8078[g_5a7d8c].state == 3) {
        if (e->f526f70(eff) == 0) {
            G12Eff *c = g_5d2f50.f44c430();
            if (c == 0)
                return 0;
            *c = *e;
            c->next = eff;
            eff = c;
        }
    } else {
        for (int i = 0; i < u->count; i++) {
            if (e->f526f70(u->lists[i]) == 0) {
                G12Eff *c = g_5d2f50.f44c430();
                if (c == 0)
                    return 0;
                *c = *e;
                c->next = u->lists[i];
                u->lists[i] = c;
            }
        }
    }
    return 1;
}
