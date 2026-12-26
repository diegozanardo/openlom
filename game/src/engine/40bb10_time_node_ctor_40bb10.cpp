#include "../../include/lom/unit.h"
#include "../frozen/7f6918a98394cc00.h"
extern int g_578140;
struct __attribute__((aligned(8))) G1BT {
    char p00[0x48];
    char lom_gap_0[16]; int f48;
    G1BT *time_node_ctor_40bb10();
};
G1BT *G1BT::time_node_ctor_40bb10()
{
    g_578140 = g_578140 + 0x50;
    lom_cst(8, &(f48),  (0));
    return this;
}
