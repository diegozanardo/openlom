extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
int G1BListB::f40bec0(G1BNodeB *src, int at)
{
    G1BNodeB *n = f40bfb0();
    if (n == 0)
        return -1;
    *n = *src;
    int c;
    if (at >= 0) {
        n->idx = at;
        c = at + 1;
        if (cnt >= c)
            c = cnt;
    } else {
        n->idx = cnt;
        c = cnt + 1;
    }
    cnt = c;
    n->next = head;
    head = n;
    return n->idx;
}
