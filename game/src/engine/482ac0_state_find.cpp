#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
Entity *GameState::find(int id, int cls)
{
    Entity *e = map.table.get(id);
    if (e == 0)
        return 0;
    return e->class_id == cls ? e : 0;
}
