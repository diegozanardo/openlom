#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
void G6Tab::f49a3e0(int key)
{
    for (int i = 0; i < n; i++)
        if (v[i].k == key)
            v[i].k = -1;
}
