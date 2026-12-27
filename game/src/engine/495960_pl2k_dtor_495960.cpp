#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Pl2k::~G6Pl2k()
{
    g_583658 -= 0x4c;
    if (z & 1) {
        G6Pl4 **q = &a;
        for (int i = 2; i != 0; i--) {
            if (*q != 0) {
                lom_delete((*q)->a);
                lom_delete(*q);
                *q = 0;
            }
            q++;
        }
    }
}
