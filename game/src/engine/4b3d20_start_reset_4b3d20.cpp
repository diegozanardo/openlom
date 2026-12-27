#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
void G7Pq::f4b3d20()
{
    G7Music *m = (G7Music *)this;
    if (m->ds != 0) {
        G7Sb *s = &m->stream[0];
        s->f4b32c0();
        s->mode = 0;
        m->level = 1;
        m->mood = 2;
        m->part = 0;
        m->last_mood = -1;
        f4b3cb0(0);
        s->f4b3580(m->next, 0);
    }
}
