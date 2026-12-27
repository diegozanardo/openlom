#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct __attribute__((aligned(8))) G5Slot { int a; char lom_gap_0[4]; int b; char lom_gap_1[4]; int c; G5Slot(); };
G5Slot::G5Slot()
{
    a = -1;
    lom_cst(8, &(b),  (1));
    lom_cst(8, &(c),  (0));
}
