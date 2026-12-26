#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
int G5Ui::f48d5b0(int n)
{
    f48d6d0();
    lom_iptr p = LOM_P2I(eng_dbg_alloc(n * LOM_URSZ, eng_dbg_file, 0x3fa, 0));
    LOM_WKIDS(this) = p;
    if (p == 0)
        return 0;
    LOM_WN(this) = 0;
    LOM_WCAP(this) = n;
    for (int i = 0; i < LOM_WCAP(this); i++)
        lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + i * ((int)sizeof(lom_urec))))->id)),  (-1));
    return 1;
}
