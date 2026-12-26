#include "../../include/lom/unit.h"
#include "../frozen/65b4c3bdc940168a.h"
void __cdecl op_xywh(GameScript *vm)
{
    int a, b, c, d;
    {
        int i;
        float f;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &a, &i, &f)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i;
        float f;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &b, &i, &f)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i;
        float f;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &c, &i, &f)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        int i;
        float f;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &d, &i, &f)) {
            vm->raise_error(0xe);
            return;
        }
    }
    int r = ((B493390 *)g_5a7b50)->f493390(d, c, b, a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
