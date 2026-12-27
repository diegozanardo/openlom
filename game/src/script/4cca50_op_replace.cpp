#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_replace(GameScript *vm)
{
    ScriptValue nw = vm->pop_inline();
    int i = 0;
    ScriptValue old = vm->pop_inline();
    ScriptValue arr = vm->pop_inline();
    if ((char)nw.tag != 0 && (char)old.tag != 0 && (arr.tag & 0xff) != 0) {
        if ((arr.tag & 0xff) != 6) {
            vm->error_code = 0xe;
        } else {
            ScriptArray *a = (ScriptArray *)arr.p;
            if (a->count > 0) {
                do {
                    int off = i * (int)sizeof(ScriptValue);
                    int r = script_value_equal((ScriptValue *)((char *)a->items + off), &old);
                    ScriptValue *items = a->items;
                    if (r == 0) {
                        if ((char)items[i].tag == 6)
                            vm->replace_array((ScriptArray *)items[i].p, &old, &nw);
                    } else {
                        items[i] = nw;
                    }
                    i++;
                } while (i < a->count);
            }
            if (vm->sp != 0) {
                ScriptValue *s = vm->stack;
                int n = vm->sp - 1;
                vm->sp = n;
                s[n] = arr;
                return;
            }
            vm->error_code = 3;
        }
        vm->report();
        vm->error_code = 0;
        vm->error_aux = 0;
    }
}
