#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_setcitymoddata(GameScript *vm)
{
    ScriptValue p = vm->pop_inline();
    if ((char)p.tag == 0)
        return;
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_5792f8 == 0) {
        vm->set_error_message(g_557570);
        return;
    }
    vm_push_valarg(vm, p);
    ((B453320 *)g_5792f8)->f453320(vm, id);
}
