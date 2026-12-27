#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_sort()
{
    ScriptValue cmp = vm_pop_raise(this);
    if (vmc_41da00(this)) {
        cmp.tag = 0;
    } else if ((cmp.tag & 0xff) != 6 || (cmp.tag & 0x100)) {
        raise_error(0x12);
        cmp.tag = 0;
    }
    int hi, lo;
    struct { int fx; float fl; int pad[4]; } T;
    ScriptValue t = vm_pop_raise(this);
    if (!script_value_decode(&t, &hi, &T.fx, &T.fl)) { raise_error(0xe); return; }
    t = vm_pop_raise(this);
    if (!script_value_decode(&t, &lo, &T.fx, &T.fl)) { raise_error(0xe); return; }
    ScriptValue arr = pop_inline();
    int ec = error_code;
    error_code = 0;
    error_aux = 0;
    if (ec != 0) return;
    if ((arr.tag & 0xff) != 6) {
        error_code = 0xe;
    } else {
        ScriptArray *a = LOM_SVS(ScriptArray *, arr);
        if (lo < 0 || hi >= a->count) {
            error_code = 0xf;
        } else {
            unsigned st = g_sort_tag;
            lom_svpay sp2 = LOM_SORTPAY;
            g_sort_tag = cmp.tag;
            LOM_SORTPAY = LOM_SVV(cmp);
            GameScript *sv = g_sort_vm;
            g_sort_vm = this;
            if (hi > lo)
                qsort(a->items + lo, hi - lo + 1, (int)sizeof(ScriptValue), script_sort_compare);
            g_sort_tag = st;
            LOM_SORTPAY = sp2;
            g_sort_vm = sv;
            return;
        }
    }
    report();
    error_code = 0;
    error_aux = 0;
}
