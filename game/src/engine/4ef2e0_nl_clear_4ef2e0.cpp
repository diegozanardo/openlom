#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/lp64.h"
void G9Nl::f4ef2e0()
{
    G9Ln *p = h0;
    G9Ln *cur;
    if (p) {
        do {
            cur = p;
            p = LOM_I2P(G9Ln *, cur->f44);
            if (cur) lom_delete(cur);
        } while (p);
    }
    h0 = 0;
    G9Lm *q = h1;
    G9Lm *cur2;
    if (q) {
        do {
            cur2 = q;
            q = LOM_I2P(G9Lm *, cur2->f3c);
            if (cur2) lom_delete(cur2);
        } while (q);
    }
    h1 = 0;
}
