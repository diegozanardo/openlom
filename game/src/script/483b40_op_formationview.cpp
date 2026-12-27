#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_formationview(GameScript *vm)
{
    if (!((W2GS *)&g_state)->f483ba0(2))
        vm->set_error_message(g_55b458);
}
