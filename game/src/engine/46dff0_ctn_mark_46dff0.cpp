#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
void G4dsCtn::mark(int m)
{
    for (int i = count - 1; i >= 0; i--) {
        G4dsSpot *e = items + i;
        if (e->r1 < 0)
            continue;
        int bit = 1 << e->r1;
        if (m & bit)
            e->flags |= 8;
        else
            e->flags &= ~8;
    }
}
