extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
int G1BListA::f40b460(G1BNodeA *src, int at)
{
    G1BNodeA *n = f40b550();
    if (n == 0)
        return -1;
    *n = *src;
    int c;
    if (at >= 0) {
        lom_cst(8, &(n->idx),  (at));
        c = at + 1;
        if (cnt >= c)
            c = cnt;
    } else {
        lom_cst(8, &(n->idx),  (cnt));
        c = cnt + 1;
    }
    cnt = c;
    n->next = head;
    head = n;
    return n->idx;
}
