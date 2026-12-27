#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
void G1CListA::f40e220()
{
    G1CNodeA *n = head;
    while (n != 0) {
        G1CNodeA *cur = n;
        n = cur->next;
        f40d760(cur);
    }
    head = 0;
}
