#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
Entity *GameState::find(int id, int cls)
{
    Entity *e = map.table.get(id);
    if (e == 0)
        return 0;
    return e->class_id == cls ? e : 0;
}
