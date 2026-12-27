#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Ls::G6Ls(char **p)
{
    v = p;
    a8 = 1;
    n = 0;
    if (*p) {
        do {
            n++;
        } while (p[n]);
    }
}
