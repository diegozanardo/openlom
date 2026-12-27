#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/lp64.h"
void G6Pl::f495080()
{
    if (z18 != 0 && a0 != 0 && (flags & 8) != 0) {
        f4756f0(z18->Unlock(LOM_I2P(void *, a0)), "m_surf->Unlock((LPVOID)m_ptr)");
        a0 = 0;
    }
}
