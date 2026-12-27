#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_setcombatscrollpixels(GameScript *vm)
{
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &g_5af13c)) {
            vm->raise_error(0xe);
            return;
        }
    }
    ScriptValue w = vm->pop_inline();
    int fx;
    float ff;
    if (!script_value_decode(&w, &g_5af138, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    if (g_rec_5a8078[g_5a7d8c].state == 3)
        ((B51a860 *)&g_dialog_reg)->f51a860(g_5af138, g_5af13c);
}
