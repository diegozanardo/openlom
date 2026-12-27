#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::impl_aload()
{
    ScriptValue a;
    if (sp < stack_limit) {
        ScriptValue *s = stack;
        int n = sp + 1;
        sp = n;
        a = s[n - 1];
    } else {
        throw_error(6);
        a.tag = 0;
    }
    if ((char)a.tag != 6) {
        error_code = 0xe;
    } else {
        ScriptArray *arr = (ScriptArray *)a.p;
        for (int i = 0; i < arr->count; i++) {
            ScriptValue v = arr->items[i];
            vm_push_valarg(this, v);
        }
        if (sp != 0) {
            sp--;
            stack[sp] = a;
            return;
        }
        error_code = 3;
    }
    report();
    error_code = 0;
    error_aux = 0;
}
