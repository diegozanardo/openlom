#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_isarmydead(GameScript *vm)
{
    ScriptValue v = ((W2c4VM *)vm)->pop_raise_inline();
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    char *o = ((B482ac0 *)g_5aa12c)->f482ac0(id, 0);
    if (o == 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else if (((B407d50 *)o)->f407d50() != 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
