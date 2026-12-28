#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void EntityTable::shift_all(int dx, int dy)
{
    if (slots == 0)
        return;
    for (int i = 0; i <= max_used; i++) {
        if (slots[i] != 0) {
            slots[i]->pos_x += dx;
            slots[i]->pos_y += dy;
        }
    }
}
