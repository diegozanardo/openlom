#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
#include "../../include/lom/lp64.h"
extern int g_578b48;
extern int g_5a7c3c;
extern int g_5a7c40;
extern char g_578a80[];
extern GameScript *g_5a7b78;
int G2aBarter::f432360(G2aUnit *s, G2aUnit *t)
{
    if (!s || !t)
        return 0;
    memset(g_578a80, 0, 200);
    for (int i = 0; i < 7; i++) {
        it[i].t = 0;
        it[i + 7].t = 0;
    }
    f18 = 0;
    f8 = lom_cld(8, &(s->f48));
    f0 = lom_cld(8, &(s->f28));
    fc = lom_cld(8, &(t->f48));
    f4 = lom_cld(8, &(t->f28));
    int k = (g_578b48 << 8) + s->f48;
    f24 = 0;
    f1c = 3;
    f20 = k;
    f1d = 0;
    int cur = g_5a7d8c;
    g_578b48++;
    if (s->f48 == g_5a7d90[cur].f0)
        g_5a7b78->exec_value(g_5a7c3c, LOM_GPAY(g_5a7c40));
    return 1;
}
