#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_limitscrollinginpixels(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int a;
    if (!vmc_dec_int(&v, &a))
        goto err;
    v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 1: ((B51a860 *)&g_dialog_reg)->f51a860(v.i, a); return;
    case 2: ((B51a860 *)&g_dialog_reg)->f51a860(v.i >> 8, a); return;
    case 4: ((B51a860 *)&g_dialog_reg)->f51a860((int)v.f, a); return;
    default: goto err;
    }
err:
    vm->throw_error(0xe);
}
