#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
int G4dsCtn::active_bits()
{
    int r = 0;
    for (int i = count - 1; i >= 0; i--) {
        G4dsSpot *e = &items[i];
        if ((e->flags & 8) == 0)
            continue;
        if (e->r1 < 0)
            continue;
        r |= 1 << e->r1;
    }
    return r;
}
