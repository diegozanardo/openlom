#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
void Map::clear_entities()
{
    table.notify_all();
    if (table.build_sorted_a() == 0)
        table.build_sorted_b();
}
