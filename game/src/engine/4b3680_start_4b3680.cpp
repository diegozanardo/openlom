#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int G7Pq::f4b3680(char *name)
{
    G7Music *m = (G7Music *)this;
    if (m->ds == 0)
        return 0;
    G7Sb *s = &m->stream[0];
    s->f4b32c0();
    s->mode = 3;
    return s->f4b3580(name, 0) != 0;
}
