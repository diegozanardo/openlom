#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_diffuselight(GameScript *vm)
{
    LOM_SLOTF_DECL(vm)
    float f1c, f18, f14;
    int ic, i10;
    GameScript *g = vm;
    ScriptValue v;
    v = ((W4c2VM *)g)->pop_raise_inline();
    if (script_value_decode(&v, &ic, &i10, LOM_SLOTF_ADDR(vm))) {
        v = ((W4c2VM *)g)->pop_raise_inline();
        if (script_value_decode(&v, &i10, &ic, &f1c)) {
            v = g->pop_inline();
            if (script_value_decode(&v, &i10, &ic, &f18)) {
                v = g->pop_inline();
                if (script_value_decode(&v, &i10, &ic, &f14)) {
                    ((W4c2Cm4 *)&g_5876d0)->f469f40(*(int *)&f14, *(int *)&f18, *(int *)&f1c, LOM_SLOTF_BITS(vm));
                    ((W4c2Cm5 *)&g_584ae8)->f504ce0(1, 0);
                    return;
                }
            }
        }
    }
    g->throw_error(0xe);
}
