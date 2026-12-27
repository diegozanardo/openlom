#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
void G6Xx::f498e70(int *a, int *b, char *c, char *d)
{
    *a = -1;
    *b = -1;
    *c = -1;
    *d = -1;
    G6Pe *e = (idx >= 0 && idx < 16) ? &g_5af194[idx] : 0;
    if (e != 0) {
        G6Lst *l = (G6Lst *)((char *)e + (5928));
        if (l != 0)
            l->f498480((G6It *)this, a, b, c, d);
    }
}
