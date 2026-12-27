#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_classes.h"
extern int g_5792b0;
City::City()
{
    g_5792b0 += 0x34c;
    f74 = 0;
    f80 = 0;
    lom_cst(8, &(f348),  (0));
    init();
}
