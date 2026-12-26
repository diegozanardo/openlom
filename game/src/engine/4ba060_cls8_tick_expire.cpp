#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) C {
    char pad[0x30];
    char lom_gap_0[48]; unsigned flags;
    char lom_gap_1[4]; char p34[0x44 - 0x34];
    char lom_gap_2[16]; int f44;
    int f48;
    int f4c;
    int cls8_tick_expire();
};
int C::cls8_tick_expire()
{
    if (f4c != -1) {
        if (--f48 < 1) {
            f44 = -1;
            flags |= 2;
            f48 = 0;
            f4c = -1;
            return 1;
        }
    }
    return 0;
}
