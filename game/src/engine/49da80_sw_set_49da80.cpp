#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
int G6Sw::f49da80(int v)
{
    lom_cst(8, &(a4),  (v));
    G6Mp *m = (G6Mp *)sk.src;
    if (m && m->o) {
        a24 = LOM_P2I(m->f49adb0(v));
        a20 = LOM_P2I(((G6Mp *)sk.src)->f49acf0(a4, f49dcf0(a10, a14), &a28));
        ac--;
        return f49d9a0();
    }
    return 0;
}
