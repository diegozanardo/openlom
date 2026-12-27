#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/net/message_buffer.h"

int *G2BA::f4383f0()
{
    if (cnt < 1 || f48 >= 15)
        return 0;
    int best = 0;
    int bs = 99999;
    int bt = 99999;
    for (int i = 0; i < cnt; i++) {
        G2BArmyS *a = g_5aa12c.f482ac0(data[i * 4], 0);
        int b = data[i * 4 + 1];
        int sc = a->slots[b].f5221f0(a->id, b);
        if (sc < bs || (sc == bs && data[i * 4 + 3] < bt)) {
            bs = sc;
            best = i;
            bt = data[i * 4 + 3];
        }
    }
    int *d = data + best * 4;
    ord[f48] = best;
    f48++;
    return d;
}
