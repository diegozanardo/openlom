#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
extern unsigned g_5a7c6c;
extern int *g_5a7c70;
struct D2Q : G12Z7 {
    int bt_swap_target(int other);
};
int D2Q::bt_swap_target(int other)
{
    GameScript *v;
    ScriptValue pv;
    int a;
    lom_uptr c = ((G12Cb *)&g_5aa12c)->f482ac0(other, 0);
    if (c == 0)
        return 0;
    a = f52d140();
    if (a == -1 || a == other)
        return 0;
    c = ((G12Cb *)&g_5aa12c)->f482ac0(a, 0);
    if (c == 0)
        return 0;
    if (((G12Un48 *)c)->f420620() != 0)
        return 0;
    v = (GameScript *)g_5a7b78;
    pv.tag = 1;
    pv.i = a;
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
    pv.tag = 1;
    pv.i = other;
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
    ((G12Vm *)g_5a7b78)->f4d05e0(g_5a7c6c, g_5a7c70);
    return 1;
}
