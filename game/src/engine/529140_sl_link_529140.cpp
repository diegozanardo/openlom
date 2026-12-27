#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
G12Lk *G12Sl::f529140()
{LOM_UNSHIFTED("src/eng/415b10_army_tu_415b10.cpp: view unknown step: T:G1DFA#76e12caf + 0x0 as A:__ZN5G12Sl7f529140Ev:t");
    if (def == 0)
        return 0;
    if (def->f4 == 3)
        return 0;
    G12UD *r = f521e00();
    if (r == 0)
        return 0;
    return r->f20 != def->f4 ? 0 : (G12Lk *)def;
}
