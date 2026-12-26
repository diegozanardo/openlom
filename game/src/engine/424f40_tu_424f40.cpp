#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
void G1CArmyC::f424f40(void *a, unsigned b, int *c, int i)
{
    Player *pl = (owner < 0 || owner >= 16) ? 0 : &g_state.players[owner];
    if (pl != 0)
        ((G1CSlotP *)&slots[i])->f5299b0(pl, a, b, c);
}
