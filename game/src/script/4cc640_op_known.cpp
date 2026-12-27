#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_known(GameScript *vm)
{
    ScriptValue k = vm->pop_inline();
    ScriptValue dv = vm->pop_inline();
    if ((dv.tag & 0xff) != 7) {
        vm->throw_error(0xe);
        return;
    }
    ScriptDict *d = (ScriptDict *)dv.p;
    char t = (char)k.tag;
    NameRec *rec;
    ScriptDictEntry *e;
    int i;
    if (t == 5) {
        rec = vm->names[k.i];
        if (d == vm->dict_stack[vm->dict_capacity - 1] && k.i >= 0 && k.i < d->count && d->entries[k.i].key.i == k.i) {
            rec->cache_dict = d;
            rec->cache_index = k.i;
            e = &d->entries[k.i];
            goto done;
        }
        if (d == rec->cache_dict && rec->cache_index < d->count) {
            e = &d->entries[rec->cache_index];
            if (e->key.i == k.i && VM_TAG_EQ(vm, e->key.tag, 5)) {
                e = &d->entries[rec->cache_index];
                goto done;
            }
        }
        if (d->max_key < 0 || d->min_key > k.i || k.i > d->max_key)
            goto none;
    } else {
        rec = 0;
    }
    for (i = 0; i < d->count; i++) {
        e = &d->entries[i];
        if (VM_TAG_EQ(vm, e->key.tag, k.tag) && LOM_SVEQ(&e->key, &k)) {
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
        vm->push_true();
        return;
    }
    vm->push(1, LOM_SVN(0));
}
