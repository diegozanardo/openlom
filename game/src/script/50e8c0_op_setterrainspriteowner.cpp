#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setterrainspriteowner(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int val;
    if (!vmc_dec_int_tp(v.tag, v.i, &val)) {
        vm->raise_error(0xe);
        return;
    }
    int id, fx;
    float ff;
    ScriptValue w;
    OPSA_POP_RAISE(vm, w);
    if (!script_value_decode(&w, &id, &fx, &ff)) {
        vm->error_code = 0xe;
        vm->report();
        vm->error_code = 0;
        vm->error_aux = 0;
        return;
    }
    char *o = (char *)g_registry.find(id, 1);
    if (o == 0) {
        vm->set_error_message(opsa_msg_573af4);
        return;
    }
    *(int *)(o + (184)) = val;
    if (val >= 0 && val != 15) *(int *)(o + (96)) |= 4;
}
