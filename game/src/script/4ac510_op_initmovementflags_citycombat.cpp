#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_initmovementflags_citycombat(GameScript *vm)
{
    ((OhMap *)&g_state.map)->f4a9ca0(0);
}
