#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct MapB3 : Map {
    int map_loc_has_site(int loc);
};
int MapB3::map_loc_has_site(int loc)
{
    if (locs == 0)
        return 0;
    for (Entity *e = locs[loc].head; e != 0; e = e->next) {
        if (e->class_id > 0 && e->class_id <= 3)
            return 1;
    }
    return 0;
}
