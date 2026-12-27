#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct ArmyP : ArmyA {
    int army_player_flag_418f30();
};
int ArmyP::army_player_flag_418f30()
{
    Player *p = (owner >= 0 && owner < 16) ? &g_state.players[owner] : 0;
    if (!p)
        return 0;
    unsigned v = *(unsigned *)(p->b + (5920));
    return (~v >> 1) & 1;
}
