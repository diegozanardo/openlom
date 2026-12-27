#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
void __cdecl op_playvideo_stretch(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a)) {
        vm->throw_error(0xe);
        return;
    }
    ScriptValue s = vm->pop_inline();
    char *name;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0) {
        name = 0;
    } else if ((char)s.tag != 8) {
        vm->throw_error(0xe);
        name = 0;
    } else {
        name = s.s;
    }
    if (name == 0) {
        vm->set_error_message(g_55cfb0);
        return;
    }
    int rc[4];
    g_5869e0 = 0;
    g_5869dc = 0;
    g_5869e4 = 0;
    rc[1] = 0;
    rc[3] = 0x1e0;
    rc[0] = 0;
    rc[2] = 0x280;
    g_585174->BltFast(0, 0, g_58516c, rc, 0);
    g_5869f0 = -1;
    if (!((B531120 *)g_5867c0)->f531120(name, a))
        vm->set_error_message(g_5743ec);
}
