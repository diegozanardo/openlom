#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h.h"
void __cdecl op_releasemap(GameScript *vm)
{
    ((OhMapB *)&g_state.map)->f4a4b00(1);
}
