#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::replace_array(ScriptArray *a, const ScriptValue *old, const ScriptValue *nw)
{
    for (int n = 0; n < a->count; n++) {
        ScriptValue *e = &a->items[n];
        int r = 0;
        int t = e->tag & 0xff;
        if (e->tag == old->tag && LOM_SVEQ(e, old)) {
            r = 1;
        } else if (t == 5 && (char)old->tag == (char)e->tag) {
            r = e->i == old->i;
        } else {
            int ai, ax, bi, bx;
            float af, bf;
            if (vm_decode_all3(e, &ai, &ax, &af) && vm_decode_all3(old, &bi, &bx, &bf)) {
                if (t == 4 || (old->tag & 0xff) == 4) r = af == bf;
                else if (t == 2 || (old->tag & 0xff) == 2) r = ax == bx;
                else r = ai == bi;
            }
        }
        if (r) {
            *e = *nw;
        } else if ((char)e->tag == 6) {
            replace_array((ScriptArray *)e->p, old, nw);
        }
    }
}
