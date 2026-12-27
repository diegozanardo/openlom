#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int Map::loc_find_id_of_class(int loc, int cls)
{
    for (Entity *e = locs[loc].head; e != 0; e = e->next) {
        if (e->class_id == cls)
            return e->id;
    }
    return -1;
}
