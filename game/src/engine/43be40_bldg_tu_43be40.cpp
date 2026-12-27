#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_579088;
struct BldgJ {
    BldgJ *bldg_tu_43be40();
};
BldgJ *BldgJ::bldg_tu_43be40()
{
    g_579088 += 0x58;
    EF(short, 72) = 0;
    EF(int, 76) = 0;
    EF(int, 80) = 0;
    lom_cst(8, &((*(int *)((char *)this + (0)))),  (0));
    lom_cst(8, &((*(int *)((char *)this + (88)))),  (0));
    EF(int, 124) = -1;
    EF(int, 128) = -1;
    lom_cst(8, &((*(int *)((char *)this + (56)))),  (0));
    EF(int, 48) = 4;
    return this;
}
