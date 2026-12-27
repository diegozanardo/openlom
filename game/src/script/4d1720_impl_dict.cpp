#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_dict()
{
    ScriptValue r;
    ScriptValue n = pop_inline();
    if ((char)n.tag != 1) {
        throw_error(0xe);
        return;
    }
    r.tag = 0;
    ScriptDict *d = (ScriptDict *)alloc((int)sizeof(ScriptDict));
    if (d) {
        dict_bytes += (int)sizeof(ScriptDict);
        d->count = n.i;
        if (n.i > 0) {
            int sz = n.i * (int)sizeof(ScriptDictEntry);
            d->entries = (ScriptDictEntry *)alloc(sz);
            if (!d->entries)
                goto fail;
            dict_bytes += sz;
        } else {
            d->entries = 0;
        }
        d->min_key = name_capacity;
        d->max_key = -1;
        for (int i = 0; i < n.i; i++) {
            d->entries[i].key = r;
            d->entries[i].value = r;
        }
        r.tag = 7;
        LOM_SVW(r, LOM_SVP(d));
    }
fail:
    if ((char)r.tag != 0) {
        if (sp != 0) {
            sp--;
            stack[sp] = r;
            return;
        }
        error_code = 3;
    } else {
        error_code = 2;
    }
    report();
    error_code = 0;
    error_aux = 0;
}
