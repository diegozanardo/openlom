#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::impl_astore()
{
    ScriptValue a;
    VM_POP_INTO(this, a);
    if ((char)a.tag != 6) {
        error_code = 0xe;
    } else {
        ScriptArray *arr = (ScriptArray *)a.p;
        int i = arr->count - 1;
        while (i > -1) {
            ScriptValue v;
            v.p = arr;
            VM_POP_INTO(this, v);
            i--;
            arr->items[i + 1] = v;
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
