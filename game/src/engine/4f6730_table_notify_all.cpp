#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
void EntityTable::notify_all()
{
    if (slots != 0) {
        for (int i = 0; i <= max_used; i++) {
            if (slots[i] != 0)
                slots[i]->on_place();
        }
    }
}
