#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
void G6Buf::f497aa0(char *dst, int n)
{
    if (n > 0 && p != 0)
        memmove(dst, p, n);
}
