#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getunittypedata(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int a;
    float f10, fc;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (script_value_decode(&v, &a, (int *)&fc, &f10)) {
        v = ((W2c1VM *)g)->pop_raise_inline();
        if (script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&f10, &fc)) {
            int i = LOM_SLOT(vm);
            char *o;
            if (i < 0 || g_5cd2f0 <= i || g_5cd2f4 == 0)
                o = 0;
            else
                o = g_5cd2f4 + ((lom_ix(i * 1000) - 0) / 1000 * 1104 + 0);
            if (o == 0) {
                g->set_error_message(g_574168);
                return;
            }
            ((B4d61e0 *)g_5d2f10)->f4d61e0(g, a, o);
            return;
        }
    }
    g->throw_error(0xe);
}
