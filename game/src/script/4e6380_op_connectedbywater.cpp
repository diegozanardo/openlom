#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a3.h"
#include "../../include/lom/lp64.h"
void __cdecl op_connectedbywater(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b, r;
    float fc;
    int fx;
    GameScript *g = vm;
    ScriptValue v = ((W2c2VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &fc)) {
        g->throw_error(0xe);
    }
    v = ((W2c2VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &b, (int *)&fc, (float *)&fx)) {
        g->throw_error(0xe);
    }
    int a = LOM_SLOT(vm);
    if (g_5aef04.ready == 0)
        g_5aef04.f4c6660();
    if (b >= 0 && a >= 0 && b < g_5aef04.n && a < g_5aef04.n)
        r = g_5aef04.eqc(b, a);
    else
        r = 0;
    VM_PUSH_LOCALVAL(g, 1, r ? -1 : 0);
}
