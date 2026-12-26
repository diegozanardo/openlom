#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_setdialogbackground(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int val;
    if (!vmc_dec_int_tp(v.tag, v.i, &val)) {
        vm->throw_error(0xe);
        return;
    }
    EngDialog *d;
    if (fetch_dialog(vm, &d)) {
        *(int *)((char *)d + (12)) = val;
        g_dialog_dirty = 1;
    }
}
