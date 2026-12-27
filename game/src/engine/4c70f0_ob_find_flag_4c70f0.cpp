#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/lp64.h"
struct G9Nd {
    short a, b;
    G9Nd *next;
};
short *G9Ob::f4c70f0(int key, unsigned mask)
{
    G9Nd *n = LOM_I2P(G9Nd *, w198);
    if (n != 0) {
        while (n != 0 && key != n->b)
            n = n->next;
        if (n != 0) {
        top:
            if (key == n->b) {
                short s = n->a;
                f4c6fc0();
                G9Ct *c = (G9Ct *)f4c6fc0();
                unsigned r = c->f4a4c50(s);
                if (mask & r)
                    return (short *)n;
                n = n->next;
                if (n != 0)
                    goto top;
            }
        }
    }
    return (short *)n;
}
