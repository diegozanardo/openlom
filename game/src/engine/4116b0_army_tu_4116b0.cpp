#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_classes.h"
extern int g_5787c0;
ArmyC::ArmyC(int owner) : c0(0)
{
    g_5787c0 += 0x5dc;
    init();
    lom_cst(8, &(f48),  (owner));
}
