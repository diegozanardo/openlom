#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
void G1BListB::f40c030(G1BNodeB *n)
{
    n->next = pool;
    pool = n;
}
