#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
int G6Sd::f493ea0(LOM_VPI p1, int p2, int p3, int p4, int p5)
{
    G6Imp *s = g_5a7b50.f491c20(id);
    if (s == 0)
        return 0;
    lom_iptr r = g_5cd34c.f4b9e00(a);
    if (r == 0)
        return 0;
    lom_iptr *q;
    switch (s->kind) {
    case 4: {
        G6Z *z = ((G6K4 *)s->p)->z;
        q = z == 0 ? 0 : &z->f10;
        break;
    }
    case 7: {
        G6K7 *k7 = (G6K7 *)s->p;
        if (k7 != 0 && k7->k != 0 && *k7->k != 0) {
            q = &(*k7->k)->f10;
            if (*q == 0)
                q = 0;
        } else
            q = 0;
        break;
    }
    default:
        q = 0;
    }
    if (q == 0)
        return 0;
    lom_iptr old = *q;
    *q = r;
    int res = s->f4935c0((G6Pl *)p1, p2, p3, p4, p5);
    *q = old;
    return res;
}
