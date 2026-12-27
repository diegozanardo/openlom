#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void Map::clear_entities()
{
    table.notify_all();
    if (table.build_sorted_a() == 0)
        table.build_sorted_b();
}
