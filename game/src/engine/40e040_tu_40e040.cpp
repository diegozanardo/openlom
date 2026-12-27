#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
void G1CListB::f40e040()
{
    G1CNodeB *n = head;
    while (n != 0) {
        G1CNodeB *cur = n;
        n = cur->next;
        if (cur != 0) {
            cur->f40dcf0();
            G1CNodeB::operator delete(cur);
        }
    }
    head = 0;
    n = pool;
    while (n != 0) {
        G1CNodeB *cur = n;
        n = cur->next;
        if (cur != 0) {
            cur->f40dcf0();
            G1CNodeB::operator delete(cur);
        }
    }
    pool = 0;
}
