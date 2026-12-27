#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setunittypeterraincost(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int I; int  V;
        float fl;
        int ix;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    int ok = 0;
    OPSF_POP_RAISE(g, f.v);
    if (script_value_decode(&f.v, &f.V, &f.ix, &f.fl)) {
        OPSF_POP_RAISE(g, f.v);
        if (script_value_decode(&f.v, &f.I, (int *)&f.fl, (float *)&f.ix)) {
            OPSF_POP_RAISE(g, f.v);
            if (script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.fl, (float *)&f.ix))
                ok = 1;
        }
    }
    if (!ok) {
        g->throw_error(0xe);
        return;
    }
    int U = LOM_SLOT(vm);
    UnitRecF *e = (U >= 0 && U < g_5cd2f0 && g_5cd2f4 != 0) ? &g_5cd2f4[U] : 0;
    if (e == 0) {
        g->set_error_message(g_57424c);
        return;
    }
    if (f.I >= 0 && f.I < 32)
        e->cost[f.I] = f.V;
}
