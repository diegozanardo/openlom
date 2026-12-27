#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_movetorefmap(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct { int a; int b; float Y; float X; ScriptValue v; } T;
    GameScript *g = vm;
    T.v = ((W4c2VM *)g)->pop_raise_inline();
    if (script_value_decode(&T.v, &T.a, (int *)&T.X, &T.Y)) {
        T.v = ((W4c2VM *)g)->pop_raise_inline();
        if (script_value_decode(&T.v, &T.b, (int *)&T.Y, &T.X)) {
            T.v = g->pop_inline();
            if (script_value_decode(&T.v, LOM_SLOT_ADDR(vm), (int *)&T.Y, &T.X)) {
                if (((W4c2Ar2 *)g_579458)->f45a620(LOM_SLOT(vm), &T.b, &T.a)) {
                    char *u = ((W4c2Cs3 *)g_5aa12c)->f482ac0(LOM_SLOT(vm), 0);
                    if (u != 0) {
                        int r = ((W4c2Cs2 *)g_5ae958)->f4a51c0(T.b, T.a);
                        r = ((W4c2Un2 *)u)->f413530(r);
                        if (r != -1)
                            ((W4c2Cs3 *)g_5aa12c)->f404d50(LOM_SLOT(vm), r);
                    }
                }
                return;
            }
        }
    }
    g->throw_error(0xe);
}
