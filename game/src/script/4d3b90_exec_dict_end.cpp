#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
static inline ScriptValue mk_dict(GameScript *vm, int n)
{
    ScriptValue r;
    r.tag = 0;
    ScriptDict *d = (ScriptDict *)vm->alloc((int)sizeof(ScriptDict));
    if (d) {
        vm->dict_bytes += LOM_SZ(0x10, (int)sizeof(ScriptDict));
        d->count = n;
        if (n > 0) {
            int sz = n * (int)sizeof(ScriptDictEntry);
            d->entries = (ScriptDictEntry *)vm->alloc(sz);
            if (!d->entries)
                return r;
            vm->dict_bytes += sz;
        } else {
            d->entries = 0;
        }
        d->min_key = vm->name_capacity;
        d->max_key = -1;
        for (int i = 0; i < n; i++) {
            d->entries[i].key = r;
            d->entries[i].value = r;
        }
        r.tag = 7;
        r.p = d;
    }
    return r;
}
void GameScript::exec_dict_end(unsigned tag, lom_svpay payload)
{
    int idx = sp;
    int lim = stack_limit;
    int j;
    for (j = sp; j < lim; j++)
        if ((char)stack[j].tag == 14)
            break;
    if (j == lim) {
        error_code = 0xb;
        goto fail;
    }
    if ((j - idx) & 1) {
        error_code = 0xc;
        goto fail;
    }
    {
        int n = (j - idx) / 2;
        ScriptValue r = mk_dict(this, n);
        ScriptValue rr;
        if ((char)r.tag == 0) {
            error_code = 2;
            goto fail;
        }
        ScriptDict *d = (ScriptDict *)r.p;
        if (n > 0) {
            int off = n * LOM_SZ(16, (int)sizeof(ScriptDictEntry));
            int k = n;
            int c = (j - idx) / 2;
            do {
            unsigned vt;
            lom_svpay vi;
            if (sp < stack_limit) {
                ScriptValue *s = stack;
                int m = sp + 1;
                sp = m;
                vt = lom_cld(8, &(s[m - 1].tag));
                vi = LOM_SVV(s[m - 1]);
            } else {
                throw_error(6);
                vt = 0;
                vi = LOM_SVV(rr);
            }
            {
                ScriptValue w;
                w.tag = vt;
                LOM_SVW(w, vi);
                *(ScriptValue *)((char *)d->entries + off - LOM_SZ(8, (int)sizeof(ScriptValue))) = w;
            }
            if (sp < stack_limit) {
                ScriptValue *s = stack;
                int m = sp + 1;
                sp = m;
                vt = lom_cld(8, &(s[m - 1].tag));
                vi = LOM_SVV(s[m - 1]);
            } else {
                throw_error(6);
                vt = 0;
                vi = LOM_SVV(rr);
            }
            {
                ScriptValue w;
                w.tag = vt;
                LOM_SVW(w, vi);
                *(ScriptValue *)((char *)d->entries + off - LOM_SZ(16, (int)sizeof(ScriptDictEntry))) = w;
            }
            if ((char)vt == 5) {
                int nid = LOM_SVLO(vi);
                d->min_key = d->min_key < nid ? d->min_key : nid;
                d->max_key = d->max_key >= nid ? d->max_key : nid;
                NameRec *nr = names[nid];
                nr->cache_dict = d;
                nr->cache_index = k - 1;
            }
                off -= LOM_SZ(16, (int)sizeof(ScriptDictEntry));
                k--;
            } while (--c);
        }
        if (sp < stack_limit)
            sp++;
        else
            throw_error(6);
        if (sp != 0) {
            sp--;
            stack[sp] = r;
            return;
        }
        error_code = 3;
    }
fail:
    report();
    error_code = 0;
    error_aux = 0;
}
