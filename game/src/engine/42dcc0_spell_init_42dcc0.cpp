#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/aura_view.h"
G1DSp::G1DSp()
{
    LOM_IWSELF(VG1DSp, self, this);
    lom_cwat<(8)>((char *)lom_civ(self) + (16), (8)) = 0;
    lom_cwat<(8)>((char *)lom_civ(self) + lom_cvoff<lom_cview<decltype(self)>::t>((0) * 4), (8)) = 0;
    lom_cwat<(8)>((char *)lom_civ(self) + (48), (8)) = 0;
    lom_cwat<(8)>((char *)lom_civ(self) + (32), (8)) = 0;
    lom_cwat<(4)>((char *)lom_civ(self) + (76), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (72), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (84), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (80), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (92), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (88), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (100), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (96), (4)) = -1;
    lom_cwat<(4)>((char *)lom_civ(self) + (64), (4)) = 0;
}
