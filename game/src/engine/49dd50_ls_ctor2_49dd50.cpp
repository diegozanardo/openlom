#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Ls::G6Ls(char **p, int q)
{
    v = p;
    a8 = q;
    n = 0;
    if (*p) {
        do {
            n++;
        } while (p[n]);
    }
}
