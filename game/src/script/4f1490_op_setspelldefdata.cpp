#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
void __cdecl op_setspelldefdata(GameScript *vm)
{
    int xx;
    int field;
    int fx;
    float ff;
    ScriptValue val = vm->pop_inline();
    if ((char)val.tag == 0)
        return;
    ScriptValue v = vm->pop_inline();
    if (script_value_decode(&v, &field, &fx, &ff)) {
        v = vm_pop_raise(vm);
        if (script_value_decode(&v, &xx, (int *)&ff, (float *)&fx)) {
            *(volatile int *)&xx;

            W4b4SpellDef *d = W4B4_SPELLS->f4efe80(xx);
            if (d != 0) {
                int n = vm->sp;
                if (n != 0) {
                    n--;
                    vm->sp = n;
                    vm->stack[n] = val;
                } else {
                    vm->throw_error(3);
                }
                d->f4f1310(vm, field);
                return;
            }
            vm->set_error_message(g_57321c);
            return;
        }
    }
    vm->throw_error(0xe);
}
