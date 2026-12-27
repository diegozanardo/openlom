#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_distractarmyorder(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    float X, Y;
    int a, b, c;
    GameScript *g = vm;
    ScriptValue v;
    v = ((W4c2VM *)g)->pop_raise_inline();
    if (script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&X, &Y)) {
        v = ((W4c2VM *)g)->pop_raise_inline();
        if (script_value_decode(&v, &a, (int *)&Y, &X)) {
            v = g->pop_inline();
            if (script_value_decode(&v, &b, (int *)&Y, &X)) {
                v = g->pop_inline();
                if (script_value_decode(&v, &c, (int *)&Y, &X)) {
                    if (((W4c2Ar2 *)g_579458)->f45a620(c, &a, LOM_SLOT_ADDR(vm)))
                        w4c2_f407620(c, b, a, LOM_SLOT(vm));
                    return;
                }
            }
        }
    }
    g->throw_error(0xe);
}
