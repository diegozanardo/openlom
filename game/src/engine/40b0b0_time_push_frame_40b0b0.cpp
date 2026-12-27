#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
extern int g_57813c;
struct __attribute__((aligned(8))) G1BT {
    char p00[0x44];
    char lom_gap_0[12]; int f44;
    G1BT *time_push_frame_40b0b0();
};
G1BT *G1BT::time_push_frame_40b0b0()
{
    g_57813c = g_57813c + 0x4c;
    lom_cst(8, &(f44),  (0));
    return this;
}
