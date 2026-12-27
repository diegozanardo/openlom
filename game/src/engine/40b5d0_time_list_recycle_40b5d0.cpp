#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
void G1BListA::f40b5d0(G1BNodeA *n)
{
    n->next = pool;
    pool = n;
}
