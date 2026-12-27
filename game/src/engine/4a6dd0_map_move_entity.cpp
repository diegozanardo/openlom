#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/direct.h"
int Map::move_entity(Entity *e, int old_loc, int new_loc)
{
    EnterCriticalSection(g_move_cs);
    if (e->class_id == 0)
        locs[new_loc].flags |= (1 << e->owner) & 0xff;
    int a = unlink(e, old_loc);
    lom_cst(8, &(e->location),  (new_loc));
    int b = link_loc(e, new_loc);
    LeaveCriticalSection(g_move_cs);
    if (track_vis != 0)
        update_vis(old_loc, new_loc, e);
    return a & b;
}
