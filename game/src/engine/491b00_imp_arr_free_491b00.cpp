#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
void G6ImpArr::f491b00()
{
    if (p != 0) {
        int i = 0;
        if (0 < cnt) {
            do {
                p[i].f491680();
                i++;
            } while (i < cnt);
        }
        delete[] p;
        p = 0;
    }
}
