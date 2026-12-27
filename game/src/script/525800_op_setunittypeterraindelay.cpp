#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_f.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setunittypeterraindelay(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int I; int  V; int  fx;
        float f;
        ScriptValue a;
    } f;
    GameScript *g = vm;
    int ok = 0;
    OPSF_POP_RAISE(g, f.a);
    if (script_value_decode(&f.a, &f.V, (int *)&f.f, (float *)&f.fx)) {
        OPSF_POP_RAISE(g, f.a);
        if (script_value_decode(&f.a, &f.I, &f.fx, &f.f)) {
            OPSF_POP_RAISE(g, f.a);
            if (script_value_decode(&f.a, LOM_SLOT_ADDR(vm), &f.fx, &f.f))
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
        g->set_error_message(g_5741f4);
        return;
    }
    if (f.I >= 0 && f.I < 32)
        e->delay[f.I] = f.V;
}
