#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::insert_entity(EntityBase *e, int loc)
{
    int id = table.insert(e);
    if (id == -1)
        return id;
    lom_cst(8, &(e->location),  (loc));
    if (e->class_id == 0)
        locs[loc].flags |= (1u << (((Entity *)e)->owner & 31)) & 0xff;
    if (table.no_sort == 0)
        e->on_place();
    link_loc(e, loc);
    return id;
}
