#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_playspeech(GameScript *vm)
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
    if (s == 0)
        vm->set_error_message(g_55cfb0);
    else
        ((B4b3620 *)&g_585408)->f4b3620(s, 1);
}
