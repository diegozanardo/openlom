#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_setplayername(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    char *s;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0) {
        s = 0;
    } else if ((char)a.tag != 8) {
        vm->throw_error(0xe);
        s = 0;
    } else {
        s = a.s;
    }
    if (s != 0) {
        EngPlayer *p;
        if (fetch_player(vm, &p))
            ((B4c03b0 *)g_5aa12c)->f4c03b0(*(int *)((char *)p + (5872)), s);
    }
}
