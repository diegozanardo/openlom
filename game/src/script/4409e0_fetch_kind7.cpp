#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int __cdecl fetch_kind7(GameScript *vm, EngKind7 **out)
{
    *out = 0;
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return 0;
    }
    *out = g_registry.lookup_kind7(id, 7);
    if (*out == 0) {
        vm->set_error_message(script_msg_5566f8);
        return 0;
    }
    return 1;
}
