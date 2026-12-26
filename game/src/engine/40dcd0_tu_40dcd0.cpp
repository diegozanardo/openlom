#include "../../include/lom/unit.h"
extern int g_57814c;
struct __attribute__((aligned(8))) G1CNode40dcd0 {
    char p00[0x40];
    char lom_gap_0[64]; int next;
    G1CNode40dcd0 *tu_40dcd0();
};
G1CNode40dcd0 *G1CNode40dcd0::tu_40dcd0()
{
    g_57814c += 0x48;
    lom_cst(8, &(next),  (0));
    return this;
}
