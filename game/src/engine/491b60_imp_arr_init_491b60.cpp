#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6ImpArr::f491b60(int n)
{
    f491b00();
    p = new G6Imp[n];
    if (p != 0) {
        cnt = n;
        for (int i = 0; i < cnt; i++)
            lom_cst(8, &(p[i].kind),  (0));
        return 1;
    }
    return 0;
}
