#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int __cdecl fetch_kind3(GameScript *vm, EngKind3 **out)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return 0;
    }
    *out = g_registry.lookup_kind3(id, 3);
    return *out != 0;
}
