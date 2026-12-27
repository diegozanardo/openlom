#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_gamerand(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int b;
    float fc, f10;
    GameScript *g = vm;
    ScriptValue v = g->pop_inline();
    if (!vmc_dec_int(&v, &b)) {
        g->raise_error(0xe);
        return;
    }
    v = g->pop_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&fc, &f10)) {
        g->error_code = 0xe;
        goto report;
    }
    {
        int r = f504f00(LOM_SLOT(vm), b);
        if (g->sp != 0) {
            int n = g->sp - 1;
            g->sp = n;
            lom_cst(8, &(g->stack[n].tag),  (1));
            lom_cst(8, &(g->stack[n].i),  (r));
            return;
        }
        g->error_code = 3;
    }
report:
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
