#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) ArmyR {
    char p[0x90];
    char lom_gap_0[104]; int f90;
    char lom_gap_1[4]; char p94[0xa4 - 0x94];
    char lom_gap_2[16]; int fa4;
    int army_reset_41da00();
};
int ArmyR::army_reset_41da00()
{
    int o = f90;
    f90 = 0;
    fa4 = 0;
    return o;
}
