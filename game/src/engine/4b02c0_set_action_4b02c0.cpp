#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7Tr3b::f4b02c0(unsigned x)
{
    G7Fc *t = a;
    if (t) {
        if (x == 0 || x == 1)
            x = 2;
        if (t)
            t->f49da80(x);
    }
    if (b)
        b->f49da80(x);
    if (c)
        c->f49da80(x);
}
