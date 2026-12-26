#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
