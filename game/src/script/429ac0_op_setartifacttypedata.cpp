#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b1.h"
void __cdecl op_setartifacttypedata(GameScript *vm)
{
    ScriptValue d = w4b1_pop(vm);
    if ((char)d.tag == 0)
        return;
    ScriptValue v = w4b1_pop(vm);
    int id;
    if (!vm_conv_int(v, &id)) {
        w4b1_raise(vm, 0xe);
        return;
    }
    char *p;
    if (!w4b1_f428fc0(vm, &p))
        return;
    W4B1_PUSHV(vm, d);
    if (!((W4b1_428f00 *)p)->f428f00(vm, id))
        vm->set_error_message(script_msg_555b78);
}
