#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
struct Self : ArmyUnit {
    void army_tu_41dc10(int a);
};
void Self::army_tu_41dc10(int a)
{
    if (a)
        lom_cst(8, &(PF(this, unsigned, 2312)),  ((PF(this, unsigned, 2312) & ~2) | 1));
    else
        army_tu_41dc40();
}
