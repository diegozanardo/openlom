#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_roll(GameScript *vm)
{
    ScriptValue j = vm->pop_inline();
    ScriptValue n = vm->pop_inline();
    if ((char)j.tag != 1 || (char)n.tag != 1) {
        vm->throw_error(0xe);
        return;
    }
    if (n.i > vm->stack_limit - vm->sp) {
        vm->throw_error(6);
        return;
    }
    int rem = j.i % n.i;
    if (rem < 0)
        rem += n.i;
    if (rem > 0) {
        do {
            ScriptValue t = vm->stack[vm->sp];
            int i = 1;
            while (i < n.i) {
                int k = vm->sp + i;
                i++;
                vm->stack[k - 1] = vm->stack[k];
            }
            vm->stack[vm->sp + i - 1] = t;
        } while (--rem);
    }
}
