#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#pragma intrinsic(strlen)
void G6Tx::f497ac0(int on)
{
    if (on != 0) {
        if (text != 0 && n10 > 0) {
            len = strlen(text);
            f497a00();
        }
    } else {
        len = -1;
    }
}
