#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_undef()
{
    ScriptValue k = pop_inline();
    ScriptDict *d = dict_stack[dict_top];
    int t = k.tag & 0xff;
    NameRec *rec;
    ScriptDictEntry *e;
    int i;
    if (t == 5) {
        rec = names[k.i];
        if (d == dict_stack[dict_capacity - 1] && k.i >= 0 && k.i < d->count && d->entries[k.i].key.i == k.i) {
            rec->cache_dict = d;
            rec->cache_index = k.i;
            e = &d->entries[k.i];
            goto done;
        }
        if (d == rec->cache_dict && rec->cache_index < d->count) {
            e = &d->entries[rec->cache_index];
            if (e->key.i == k.i && (char)e->key.tag == 5)
                goto done;
        }
        if (d->max_key < 0 || d->min_key > k.i || k.i > d->max_key)
            goto none;
    } else {
        rec = 0;
    }
    e = d->entries;
    for (i = 0; i < d->count; i++, e++) {
        if ((e->key.tag & 0xff) == t && LOM_SVEQ(&e->key, &k)) {
            if (rec) {
                rec->cache_dict = d;
                rec->cache_index = i;
            }
            goto done;
        }
    }
none:
    e = 0;
done:
    if (e) {
        if (t == 5 && (k.i == d->min_key || k.i == d->max_key)) {
            d->max_key = -1;
            d->min_key = name_capacity;
            ScriptDictEntry *q = d->entries;
            for (int n = d->count; n; n--, q++) {
                if ((char)q->key.tag == 5) {
                    d->min_key = q->key.i < d->min_key ? q->key.i : d->min_key;
                    d->max_key = d->max_key >= q->key.i ? d->max_key : q->key.i;
                }
            }
        }
        lom_cst(8, &(e->key.tag),  (0));
        lom_cst(8, &(e->value.tag),  (0));
        return;
    }
    error_code = 0x11;
    report();
    error_code = 0;
    error_aux = 0;
}
