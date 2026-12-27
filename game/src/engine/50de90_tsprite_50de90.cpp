#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct T50de90 : GameState {
    int tsprite_50de90(int *p);
};
int T50de90::tsprite_50de90(int *p)
{
    lom_iptr r = find_4(*p, 1);
    if (r == 0)
        return 0;
    map_remove_entity_483be0_4(r);
    return 1;
}
