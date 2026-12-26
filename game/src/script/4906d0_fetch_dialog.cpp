#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
int __cdecl fetch_dialog(GameScript *vm, EngDialog **out)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return 0;
    }
    *out = g_dialog_reg.lookup(id);
    if (*out == 0) {
        vm->set_error_message(script_msg_55c458);
        return 0;
    }
    return 1;
}
