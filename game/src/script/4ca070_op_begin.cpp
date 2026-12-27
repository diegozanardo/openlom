#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_begin(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    if ((char)v.tag != 7) {
        vm->error_code = 0xe;
    } else if (vm->dict_top == 0) {
        vm->error_code = 4;
    } else {
        vm->dict_stack[--vm->dict_top] = (ScriptDict *)v.p;
        return;
    }
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
