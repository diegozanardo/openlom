#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
Entity *GameState::lookup_city(int id, int mask)
{LOM_UNSHIFTED("src/eng/485460_state_lookup_city.cpp: view parted flow: V:__ZN9GameState11lookup_cityEii:e:51307@src/eng/485460_state_lookup_city.cpp + 0x0 as A:__ZN4City6vslot9EPv:t");
    if (mask & 1) {
        Entity *e = find(id, 3);
        if (e != 0)
            return e;
    }
    if ((mask & 2) && id == -3)
        return special_city;
    return 0;
}
