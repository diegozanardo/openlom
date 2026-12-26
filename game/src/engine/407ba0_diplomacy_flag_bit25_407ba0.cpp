#include "../../include/lom/unit.h"
#include "../frozen/7f6918a98394cc00.h"
struct __attribute__((aligned(8))) G1BT {
    char p00[0x30];
    char lom_gap_0[48]; unsigned f30;
    unsigned diplomacy_flag_bit25_407ba0();
};
unsigned G1BT::diplomacy_flag_bit25_407ba0()
{
    return (f30 >> 0x19) & 1;
}
