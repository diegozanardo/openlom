#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
void G1BListC::f40caf0(G1BNodeC *n)
{
    n->next = pool;
    pool = n;
}
