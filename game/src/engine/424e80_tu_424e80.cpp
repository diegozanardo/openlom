#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
void G1CArmyC::f424e80(void *a, unsigned b, int *c, int i)
{
    Player *pl = (owner < 0 || owner >= 16) ? 0 : &g_state.players[owner];
    if (pl != 0)
        ((G1CSlotP *)&slots[i])->f529830(pl, a, b, c);
}
