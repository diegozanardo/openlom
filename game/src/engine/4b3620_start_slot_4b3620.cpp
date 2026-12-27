#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Pq::f4b3620(char *name, int slot)
{
    G7Music *m = (G7Music *)this;
    if (m->ds == 0)
        return 0;
    G7Sb *s = &m->stream[slot];
    s->f4b32c0();
    s->mode = 1;
    return s->f4b3580(name, slot) != 0;
}
