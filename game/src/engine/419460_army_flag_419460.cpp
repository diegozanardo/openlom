#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct LoBL { unsigned lo : 8; unsigned rest : 24; };
struct ArmyF : ArmyA {
    int army_flag_419460();
};
int ArmyF::army_flag_419460()
{
    if (EF(int, 2184) < 0)
        return 0;
    unsigned fl = flags;
    if (fl & 0x1000)
        return 0;
    if (!(~fl & 0x100))
        return 0;
    return (unsigned)((fl & 0xff) >> 4) & 1u;
}
