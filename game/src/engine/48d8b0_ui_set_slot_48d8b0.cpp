#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
int G5Ui::f48d8b0(int i, unsigned a, int b, int c, int d, lom_iptr e, int f, lom_iptr g, int h, lom_iptr j)
{
    if (-1 < i && i < LOM_WN(this)) {
        int o = i * LOM_URSZ;
        lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->id)),  (a));
        lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + o))->x)),  (b));
        LOM_UR_Y(LOM_WKIDS(this) + o) = c;
        LOM_UR_W8(LOM_WKIDS(this) + o) = 0;
        lom_iptr q = LOM_WKIDS(this);
        lom_cst(8, &((((lom_urec *)(q + o))->t[0].tag)),  (d));
        LOM_UR_VAL(q + o, 0) = e;
        q = LOM_WKIDS(this);
        lom_cst(8, &((((lom_urec *)(q + o))->t[1].tag)),  (f));
        LOM_UR_VAL(q + o, 1) = g;
        q = LOM_WKIDS(this);
        lom_cst(8, &((((lom_urec *)(q + o))->t[2].tag)),  (h));
        LOM_UR_VAL(q + o, 2) = j;
        LOM_UR_OWN(LOM_WKIDS(this) + o) = LOM_P2I(this);
        int *r = ((G5ResY *)&g_res)->f5005f0(a);
        if (r != 0) {
            PF(r, int, 216) = i;
            PF(r, lom_iptr, 208) = lom_p2i(this);
        }
        return 1;
    }
    return 0;
}
