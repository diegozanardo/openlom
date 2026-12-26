#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../frozen/ba8bc24dce8e4a8f.h"
void __cdecl op_setleaderunittype(GameScript *vm)
{
    float fc, f10;
    int a;
    ScriptValue v = vm->pop_inline();
    int b;
    if (!vmc_dec_int(&v, &b)) {
        vm->raise_error(0xe);
        return;
    }
    v = vm->pop_inline();
    if (!script_value_decode(&v, &a, (int *)&f10, &fc)) {
        vm->throw_error(0xe);
        return;
    }
    EngPlayerRec *p = (a >= 0 && a < 16) ? &g_players[a] : 0;
    if (p == 0) {
        vm->set_error_message(g_55d854);
        return;
    }
    if (((B4bd5b0_d2 *)p)->f4bd5b0(b) == 0)
        vm->set_error_message(g_55d864);
}
