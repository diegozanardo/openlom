#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
void G12L::f526de0(G12Nd *n)
{
    for (G12Nd *p = head; p != 0; p = p->next) {
    }
    n->next = head;
    head = n;
}
