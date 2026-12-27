#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
int G1CListB::f40e4e0(int *fp)
{
    int n = 0;
    G1CNodeB *p = head;
    while (p != 0) {
        p = p->next;
        n++;
    }
    if (eng_fwrite(&n, 4, 1, fp) != 1)
        return 0;
    for (p = head; p != 0; p = p->next) {
        if (p->f40dda0(fp) == 0)
            return 0;
    }
    return 1;
}
