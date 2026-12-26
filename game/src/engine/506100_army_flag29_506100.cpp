#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Af {
    char p[0x30];
    char lom_gap_0[48]; unsigned flags;
    unsigned army_flag29_506100();
};
unsigned G11Af::army_flag29_506100()
{
    return flags >> 29 & 1;
}
