#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setactivateprocedure(GameScript *vm)
{
    ScriptValue p = ((W2d1VM *)vm)->pop_raise_inline();
    if (vmc_41da00(vm) == 0) {
        if ((char)p.tag == 6 && !(p.tag & 0x100))
            goto ok;
        vm->throw_error(0x12);
    }
    p.tag = 0;
ok:
    if ((char)p.tag != 0) {
        int id;
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int(&a, &id)) {
            vm->raise_error(0xe);
            return;
        }
        W4b4Dlg *d = ((W4b4Dlgs *)&g_dialog_reg)->f5005f0(id);
        if (d == 0) {
            vm->set_error_message(g_55c39c);
            return;
        }
        lom_cst(8, &(d->proc.tag),  (p.tag));
        LOM_SVW(d->proc, LOM_SVV(p));
    }
}
