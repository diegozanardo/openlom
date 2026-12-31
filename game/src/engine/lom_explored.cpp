#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int lom_location_explored(int location, int player)
{
    Map *m = (Map *)&g_state.map;
    if (location < 0 || location >= m->loc_count) return 0;
    return m->track_vis == 0 || (m->locs[location].flags >> (player & 7) & 1);
}
