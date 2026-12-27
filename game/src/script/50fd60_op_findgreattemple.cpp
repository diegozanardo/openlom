#define LOM_VIEW_script_ops_w4b4_2790 char * ) this + ( 80
#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_findgreattemple(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    int fx;
    float ff;
    ScriptValue v = vm_pop_raise(g);
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
        g->error_code = 0xe;
    } else {
        for (W4b4Temple *t = W4B4_TEMPLES->f4fbe60(0, 1); t; t = W4B4_TEMPLES->f4fbe60(t, 1)) {
            if (t->f50f7e0(LOM_SLOT(vm))) {
                int id = t->id();
                int n = g->sp;
                if (n != 0) {
                    n--;
                    g->sp = n;
                    lom_cst(8, &(g->stack[n].tag),  (1));
                    lom_cst(8, &(g->stack[n].i),  (id));
                    return;
                }
                goto full;
            }
        }
        {
            int n = g->sp;
            if (n != 0) {
                n--;
                g->sp = n;
                lom_cst(8, &(g->stack[n].tag),  (1));
                lom_cst(8, &(g->stack[n].i),  (-1));
                return;
            }
        }
    full:
        g->error_code = 3;
    }
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
