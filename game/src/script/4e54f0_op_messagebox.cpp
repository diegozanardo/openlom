#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_messagebox(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    char *s1, *s2;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0) {
        s1 = 0;
    } else if ((char)a.tag != 8) {
        vm->throw_error(0xe);
        s1 = 0;
    } else {
        s1 = a.s;
    }
    ScriptValue b = vm->pop_inline();
    vm->error_code = 0;
    vm->error_aux = 0;
    if ((char)b.tag != 8) {
        vm->throw_error(0xe);
        s2 = 0;
    } else {
        s2 = b.s;
    }
    if (s2 != 0 && s1 != 0)
        ((B5047e0 *)&g_584ae8)->f5047e0(s2, s1, 0);
}
