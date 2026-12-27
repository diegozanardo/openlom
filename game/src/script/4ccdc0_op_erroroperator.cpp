#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_erroroperator(GameScript *vm)
{
    int n = vm->sp;
    if (n != 0) {
        n--;
        vm->sp = n;
        vm->stack[n] = vm->error_operator;
    } else {
        vm->throw_error(3);
    }
}
