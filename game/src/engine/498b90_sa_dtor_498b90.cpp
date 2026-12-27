#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Sa::~G6Sa()
{
    for (int i = 0; i < 20; i++) {
        if (p[i] != 0) {
            lom_delete(p[i]);
            p[i] = 0;
        }
    }
}
