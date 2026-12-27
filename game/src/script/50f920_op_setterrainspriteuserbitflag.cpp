#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_setterrainspriteuserbitflag(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int bit; int  flag; int  fx;
        float ff;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.flag, (int *)&f.ff, (float *)&f.fx)) {
        g->error_code = 0xe;
        goto report;
    }
    OPSA_POP_RAISE(g, f.v);
    if (!script_value_decode(&f.v, &f.bit, &f.fx, &f.ff)) {
        g->error_code = 0xe;
        goto report;
    }
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), &f.fx, &f.ff)) {
        g->error_code = 0xe;
        goto report;
    }
    {
        int id = LOM_SLOT(vm);
        char *o = (char *)g_registry.find(id, 1);
        if (o && f.bit >= 0 && f.bit <= 15) {
            if (f.flag) {
                *(unsigned *)(o + (96)) |= 1u << (f.bit + 16);
            } else {
                *(unsigned *)(o + (96)) &= ~(1u << (f.bit + 16));
            }
        }
        return;
    }
report:
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
