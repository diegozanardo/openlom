#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_e.h"
void __cdecl op_set_memory_warning_callback(GameScript *vm)
{
    g_584ae8 = vm->pop_inline();
}
