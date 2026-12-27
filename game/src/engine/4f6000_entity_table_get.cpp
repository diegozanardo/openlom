#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
Entity *EntityTable::get(int id)
{
    if (slots != 0 && id >= 0 && id < cap) {
        Entity *e = slots[id];
        if (e != 0 && e->id >= 0)
            return e;
    }
    return 0;
}
