#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_decodebarter(GameScript *vm)
{
    int id, fx;
    float ff;
    int o1, o2, o3, o4;
    {
        ScriptValue v = ((W2d1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &id, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    f432b30(id, &o1, &o2, &o3, &o4);
    VM_PUSH_LOCALVAL(vm, 1, o1);
    VM_PUSH_LOCALVAL(vm, 1, o2);
    VM_PUSH_LOCALVAL(vm, 1, o3);
    VM_PUSH_LOCALVAL(vm, 1, o4);
}
