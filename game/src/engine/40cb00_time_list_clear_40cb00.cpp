#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
void G1BListC::f40cb00()
{
    G1BNodeC *n = head;
    while (n != 0) {
        G1BNodeC *c = n;
        n = c->next;
        f40caf0(c);
    }
    head = 0;
}
