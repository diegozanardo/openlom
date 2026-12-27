#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Tx::f497e00()
{
    int n = cur - 1;
    if (n > -1 && (fl & 1))
        cur = n;
    return cur;
}
