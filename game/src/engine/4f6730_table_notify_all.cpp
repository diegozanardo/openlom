#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
void EntityTable::notify_all()
{
    if (slots != 0) {
        for (int i = 0; i <= max_used; i++) {
            if (slots[i] != 0)
                slots[i]->on_place();
        }
    }
}
