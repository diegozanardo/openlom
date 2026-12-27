#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
extern unsigned g_5a7cac;
extern int *g_5a7cb0;
void __cdecl vm_pair_a()
{
    int id0 = ((G12Z5 *)&g_5a7d90[g_5a7d8c])->f52d160();
    G12Un48 *a = ((G12Cb *)&g_5aa12c)->f485080(id0, 0x2f);
    if (a != 0 && ((G8Ent *)a)->f4c1cf0() != 0) {
        G12Un48 *b = ((G12Cb *)&g_5aa12c)->f485080(*(int *)((char *)a + (2368)), 0x2f);
        if (b != 0 && ((G8Ent *)b)->f4c1c50() != 0) {
            GameScript *v;
            ScriptValue pv;
            int id = b->f28;
            v = (GameScript *)g_5a7b78;
            pv.tag = 1;
            pv.i = id;
            if (v->sp != 0) {
                ScriptValue *st = v->stack;
                int n = v->sp - 1;
                v->sp = n;
                st[n] = pv;
            } else {
                v->error_code = 3;
                v->script_report_4d4550();
                v->error_code = 0;
                v->error_aux = 0;
            }
            v = (GameScript *)g_5a7b78;
            id = lom_cld(8, &(a->f28));
            pv.tag = 1;
            pv.i = id;
            if (v->sp != 0) {
                ScriptValue *st = v->stack;
                int n = v->sp - 1;
                v->sp = n;
                st[n] = pv;
            } else {
                v->error_code = 3;
                v->script_report_4d4550();
                v->error_code = 0;
                v->error_aux = 0;
            }
            ((G12Vm *)g_5a7b78)->f4d05e0(g_5a7cac, g_5a7cb0);
        }
    }
}
