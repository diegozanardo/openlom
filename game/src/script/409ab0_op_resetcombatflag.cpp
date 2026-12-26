#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_resetcombatflag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->raise_error(0xe);
        return;
    }
    EntityTable *t = &g_state.map.table;
    int hi = t->max_used;
    int i = t->first_dynamic;
    for (; i <= hi; i++) {
        OgArmy *a = (OgArmy *)t->get(i);
        if (a != 0 && a->class_id == 0 && a->owner == x) {
            a->f4176d0(0);
            a->b78 = 0;
        }
    }
}
