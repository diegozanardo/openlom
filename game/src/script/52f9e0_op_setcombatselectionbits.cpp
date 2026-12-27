#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_setcombatselectionbits(GameScript *vm)
{
    if (*(int *)(g_slotbase + (g_curslot << 10) + 0x2e8) != 3) {
        vm->set_error_message(g_5743c4);
        return;
    }
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int_tp(v.tag, v.i, &id)) {
        vm->throw_error(0xe);
        return;
    }
    ((B52fab0 *)(g_slotbase + (g_curslot << 10)))->f52fab0(id);
}
