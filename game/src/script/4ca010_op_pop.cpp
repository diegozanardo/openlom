#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_pop(GameScript *vm)
{
    vm->pop_inline();
    vm->error_code = 0;
    vm->error_aux = 0;
}
