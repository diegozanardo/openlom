#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g1carmyc.h"
struct T50ca10 {
    char p[0x30];
    char lom_gap_0[48]; unsigned flags;
    char lom_gap_1[4]; char q[0x58 - 0x34];
    char lom_gap_2[36]; G1CArmyC *f58;
    void tsprite_50ca10();
};
void T50ca10::tsprite_50ca10()
{
    if (flags & 4) {
        if (f58 != 0)
            f58->f4245a0();
        flags &= ~0x1c;
    }
}
