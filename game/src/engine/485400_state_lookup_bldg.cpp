#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
Entity *GameState::lookup_bldg(int id, int mask)
{LOM_UNSHIFTED("src/eng/485400_state_lookup_bldg.cpp: view parted flow: V:__ZN9GameState11lookup_bldgEii:e:51307@src/eng/485400_state_lookup_bldg.cpp + 0x0 as T:Bldg@src/eng/43de50_bldg_get_f80.cpp");
    if (mask & 1) {
        Entity *e = find(id, 2);
        if (e != 0)
            return e;
    }
    if ((mask & 2) && id == -3)
        return special_bldg;
    if ((mask & 4) && id == -2)
        return &g_bldg_neutral;
    return 0;
}
