#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
void G1CListA::f40d580()
{
    G1CNodeA *n = head;
    while (n != 0) {
        G1CNodeA *cur = n;
        n = cur->next;
        if (cur != 0) {
            cur->f40d300();
            G1CNodeA::operator delete(cur);
        }
    }
    head = 0;
    n = pool;
    while (n != 0) {
        G1CNodeA *cur = n;
        n = cur->next;
        if (cur != 0) {
            cur->f40d300();
            G1CNodeA::operator delete(cur);
        }
    }
    pool = 0;
}
