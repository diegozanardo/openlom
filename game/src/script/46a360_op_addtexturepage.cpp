#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_addtexturepage(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err == 0 && (char)a.tag != 8)
        vm->throw_error(0xe);
}
