#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
int G6ImpArr::f491ef0(int a, int b, int c, int d, int e)
{
    int r = f491c70();
    G6Imp *s = f491c20(r);
    if (s != 0) {
        lom_iptr k = f491ec0(a);
        if (k != 0) {
            G6Pl4 t((G6Pl *)k, b, c, d, e);
            if (t.f495a40() != 0) {
                G6Pl4 *q = new G6Pl4((G6Pl *)k, b, c, d, e);
                s->p = q;
                if (q != 0) {
                    lom_cst(8, &(s->kind),  (4));
                    return r;
                }
            }
        }
    }
    return -1;
}
