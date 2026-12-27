#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::exec_array_end(unsigned tag, lom_svpay payload)
{
    struct { int p0; ScriptArray *ap; ScriptValue r; } L;
    int idx = sp;
    int lim = stack_limit;
    int j = idx;
    if (idx < lim) {
        char *q = (char *)stack + idx * LOM_SZ(8, (int)sizeof(ScriptValue));
        do {
            if (*q == 10)
                break;
            j++;
            q += LOM_SZ(8, (int)sizeof(ScriptValue));
        } while (j < lim);
    }
    if (j == lim) {
        error_code = 0xb;
        goto fail;
    }
    {
        int n = j - idx;
        L.r.tag = 0;
        ScriptArray *arr = (ScriptArray *)alloc((int)sizeof(ScriptArray));
        if (arr) {
            array_bytes += LOM_SZ(0x10, (int)sizeof(ScriptArray));
            arr->count = n;
            arr->unk_08 = 0;
            arr->unk_0c = 0;
            if (n > 0) {
                arr->items = (ScriptValue *)alloc(n * (int)sizeof(ScriptValue));
                if (arr->items == 0)
                    goto built;
                array_bytes += n * LOM_SZ(8, (int)sizeof(ScriptValue));
            } else {
                arr->items = 0;
            }
            for (int k = 0; k < n; k++) {
                lom_cst(8, &(arr->items[k].tag),  (L.r.tag));
                arr->items[k].p = L.ap;
            }
            L.r.tag = 6;
            L.ap = arr;
        }
    built:
        L.r.p = L.ap;
        if (L.r.tag == 0) {
            error_code = 2;
            goto fail;
        }
        for (int off = n * LOM_SZ(8, (int)sizeof(ScriptValue)); n > 0; n--) {
            unsigned vt;
            void *vp;
            if (sp < stack_limit) {
                ScriptValue *s = stack;
                int m = sp + 1;
                sp = m;
                vt = lom_cld(8, &(s[m - 1].tag));
                vp = s[m - 1].p;
            } else {
                error_code = 6;
                report();
                vt = 0;
                error_code = 0;
                error_aux = 0;
                vp = L.ap;
            }
            off -= LOM_SZ(8, (int)sizeof(ScriptValue));
            char *base = (char *)L.ap->items;
            lom_cst(8, &(*(unsigned *)(base + off)),  (vt));
            *(void **)(base + off + LOM_SZ(4, (int)__builtin_offsetof(ScriptValue, p))) = vp;
        }
        if (sp < stack_limit) {
            sp++;
        } else {
            error_code = 6;
            report();
            error_code = 0;
            error_aux = 0;
        }
        if (sp != 0) {
            ScriptValue *s = stack;
            int m = sp - 1;
            sp = m;
            lom_cst(8, &(s[m].tag),  (0x106));
            s[m].p = L.r.p;
            return;
        }
        error_code = 3;
    }
fail:
    report();
    error_code = 0;
    error_aux = 0;
}
