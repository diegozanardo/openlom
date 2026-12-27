#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
#include "../../include/lom/game/script/ops_w4c4_c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setplayerbars(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    float f1, f2;
    int a, b;
    GameScript *g = vm;
    {
    ScriptValue v;
    {
    ScriptValue v;
    W4C4_POP_R(g, v);
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&f2, &f1))
        goto err;
    }
    W4C4_POP_R(g, v);
    if (!script_value_decode(&v, &a, (int *)&f1, &f2))
        goto err;
    }
    {
    ScriptValue v;
    W4C4_POP_T(g, v);
    if (!script_value_decode(&v, &b, (int *)&f1, &f2))
        goto err;
    }
    {
        EngPlayerRec *p = (b >= 0 && b < 16) ? &g_players[b] : 0;
        if (p == 0) {
            g->set_error_message(g_55d7f4);
            return;
        }
        ((W4c4B4927c0 *)g_5a7b50)->f4927c0(a);
        ((W4c4B4927c0 *)g_5a7b50)->f4927c0(LOM_SLOT(vm));
        ((W4c4B4bc950 *)p)->f4bc950(a, LOM_SLOT(vm));
        return;
    }
err:
    g->throw_error(0xe);
}
