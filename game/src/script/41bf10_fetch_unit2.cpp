#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int __cdecl fetch_unit2(GameScript *vm, EngUnit **out, int *idx)
{
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, idx)) {
        vm->throw_error(0xe);
        return 0;
    }
    if (!fetch_unit(vm, out))
        return 0;
    if (*idx >= 0 && *idx < *(int *)((char *)*out + (152)))
        return 1;
    vm->set_error_message(script_msg_555968);
    return 0;
}
