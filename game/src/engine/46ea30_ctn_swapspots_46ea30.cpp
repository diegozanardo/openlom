#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
extern "C" void g4ds_swap(int *, int *);           
int G4dsCtn::swapspots(int a, int b)
{
    if (a < 0 || a >= count)
        return 0;
    if (b < 0 || b >= count)
        return 0;
    if (items[a].mask != items[b].mask)
        return 0;
    g4ds_swap(&items[a].mask, &items[b].mask);
    g4ds_swap((int *)&items[a].flags, (int *)&items[b].flags);
    g4ds_swap(&items[a].maxqty, &items[b].maxqty);
    g4ds_swap(&items[a].r0, &items[b].r0);
    g4ds_swap(&items[a].r1, &items[b].r1);
    g4ds_swap(&items[a].r2, &items[b].r2);
    g4ds_swap(&items[a].qty, &items[b].qty);
    return 1;
}
