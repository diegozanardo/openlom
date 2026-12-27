#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_unpauseallarmies(GameScript *vm)
{
    ((W2Sel *)(g_slotbase + (g_curslot << 10)))->f530500();
}
