#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
struct __attribute__((aligned(8))) G1BT {
    char p00[0x30];
    char lom_gap_0[48]; unsigned f30;
    int combat_unit_blocked_flags_407d50();
};
int G1BT::combat_unit_blocked_flags_407d50()
{
    return (f30 & 0x14000d00) != 0;
}
