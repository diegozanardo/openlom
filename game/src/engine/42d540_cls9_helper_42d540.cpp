#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) C9 {
    char p[0x10];
    char lom_gap_0[16]; int f10; char lom_gap_1[4]; int  f14; char lom_gap_2[4]; int  f18; char lom_gap_3[4]; int  f1c;
    int cls9_helper_42d540();
};
int C9::cls9_helper_42d540()
{
    return lom_cld(8, &(f10)) || lom_cld(8, &(f14)) || lom_cld(8, &(f18)) || lom_cld(8, &(f1c));
}
