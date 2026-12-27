#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_55ce80[];
extern char g_55ce90[];
extern char g_55ce9c[];
void G7Pq::f4b3a40()
{
    G7Music *m = (G7Music *)this;
    if (m->level != 5) {
        f53a090(m->next, g_55ce9c, m->path);
        return;
    }
    if (m->part == 0) {
        f53a090(m->next, m->mood != 0 ? g_55ce90 : g_55ce80, m->path);
        return;
    }
    m->stream[0].state = 1;
}
