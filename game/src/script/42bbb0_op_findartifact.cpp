#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_findartifact(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int o1, o2;
    float ff, fg;
    GameScript *g = vm;
    ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), (int *)&fg, &ff)) {
        g->error_code = 0xe;
        goto report;
    }
    if (((B4298a0 *)g_5aa12c)->f4298a0(LOM_SLOT(vm), &o1, &o2) == 0) {
        VM_PUSH_LOCALVAL(g, 1, -1);
        if (g->sp != 0) {
            int n = g->sp - 1;
            g->sp = n;
            lom_cst(8, &(g->stack[n].tag),  (1));
            lom_cst(8, &(g->stack[n].i),  (-1));
            return;
        }
    } else {
        VM_PUSH_LOCALVAL(g, 1, o1);
        if (g->sp != 0) {
            int n = g->sp - 1;
            g->sp = n;
            lom_cst(8, &(g->stack[n].tag),  (1));
            lom_cst(8, &(g->stack[n].i),  (o2));
            return;
        }
    }
    g->error_code = 3;
report:
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
