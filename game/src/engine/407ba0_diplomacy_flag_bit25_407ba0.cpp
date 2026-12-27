#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
struct __attribute__((aligned(8))) G1BT {
    char p00[0x30];
    char lom_gap_0[48]; unsigned f30;
    unsigned diplomacy_flag_bit25_407ba0();
};
unsigned G1BT::diplomacy_flag_bit25_407ba0()
{
    return (f30 >> 0x19) & 1;
}
