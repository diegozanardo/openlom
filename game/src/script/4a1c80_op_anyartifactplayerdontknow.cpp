#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d_p3.h"
void __cdecl op_anyartifactplayerdontknow(GameScript *vm)
{
    int a, b;
    {
        int i1;
        float f1;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &i1, &f1)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i2;
        float f2;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &b, &i2, &f2)) {
            vm->throw_error(0xe);
            return;
        }
    }
    if (((B4a0c00 *)g_5ae958)->f4a0c00(b, a))
        VM_PUSH_LOCALVAL(vm, 1, -1);
    else
        VM_PUSH_LOCALVAL(vm, 1, 0);
}
