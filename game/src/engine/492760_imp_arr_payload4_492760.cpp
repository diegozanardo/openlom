#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
G6Pl4 *G6ImpArr::f492760(int i)
{
    G6Imp *s = f491c20(i);
    if (s == 0)
        return 0;
    if (s->kind != 4)
        return 0;
    return (G6Pl4 *)s->p;
}
