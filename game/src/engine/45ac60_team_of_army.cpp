#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int __stdcall team_of_army(int id)
{
    Entity *e = g_state.find(id, 0);
    if (e == 0)
        return -1;
    return (&g_state)->f6a8 == e->owner ? PF(&g_state, int, 2704) : PF(&g_state, int, 5120);
}
