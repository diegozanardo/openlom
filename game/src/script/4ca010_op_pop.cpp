#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_pop(GameScript *vm)
{
    vm->pop_inline();
    vm->error_code = 0;
    vm->error_aux = 0;
}
