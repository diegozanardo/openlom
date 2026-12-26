#include "../../include/lom/unit.h"
#include "../frozen/7f6918a98394cc00.h"
struct __attribute__((aligned(8))) G1BT {
    char p00[0x30];
    char lom_gap_0[48]; unsigned f30;
    unsigned army_flag_bit10_407d60();
};
unsigned G1BT::army_flag_bit10_407d60()
{
    return (f30 >> 10) & 1;
}
