#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
Entity *Map::loc_first_army(int loc)
{
    for (Entity *e = locs[loc].head; e != 0; e = e->next) {
        Entity *a = g_state.lookup_army(e->id, 0x2f);
        if (a != 0)
            return a;
    }
    return 0;
}
