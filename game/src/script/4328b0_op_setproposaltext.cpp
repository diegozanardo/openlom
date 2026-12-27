#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
void __cdecl op_setproposaltext(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    char *src;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0) {
        src = 0;
    } else if ((char)a.tag != 8) {
        vm->throw_error(0xe);
        src = 0;
    } else {
        src = a.s;
    }
    if (src) {
        strncpy(g_578a80, src, 0xc8);
        g_578a80[0xc7] = 0;
    }
}
