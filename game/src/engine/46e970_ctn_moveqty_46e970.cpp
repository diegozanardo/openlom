#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
int G4dsCtn::moveqty(int a, int b)
{
    if (a < 0 || a >= count)
        return 0;
    if (b < 0 || b >= count)
        return 0;
    int qb = items[b].qty;
    if (qb < 1)
        return 1;
    int qa = items[a].qty;
    int q = qb + qa;
    if (qa < 1) {
        *(G4dsBlk16 *)&items[a].r0 = *(G4dsBlk16 *)&items[b].r0;
    }
    items[a].qty = q;
    items[b].qty = 0;
    return 1;
}
