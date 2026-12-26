#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
int G1CArmyC::f424ce0(int i)
{
    Player *pl = (owner < 0 || owner >= 16) ? 0 : &g_state.players[owner];
    if (pl == 0)
        return -1;
    return ((G1CSlotP *)&slots[i])->f529480(pl);
}
