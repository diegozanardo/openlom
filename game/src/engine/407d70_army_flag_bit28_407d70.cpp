#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
struct __attribute__((aligned(8))) G1BT {
    char p00[0x30];
    char lom_gap_0[48]; unsigned f30;
    unsigned army_flag_bit28_407d70();
};
unsigned G1BT::army_flag_bit28_407d70()
{
    return (f30 >> 28) & 1;
}
