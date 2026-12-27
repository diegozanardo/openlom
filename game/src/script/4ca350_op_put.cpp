#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_put(GameScript *vm)
{
    ScriptValue val = vm_pop_raise(vm);
    ScriptValue key = vm_pop_raise(vm);
    ScriptValue obj = vm_pop_raise(vm);
    unsigned t = obj.tag & 0xff;
    int idx;
    int fx;
    float fl;
    if (t == 7 || script_value_decode(&key, &idx, &fx, &fl)) {
        switch (t) {
        case 6: {
            ScriptArray *a = (ScriptArray *)obj.p;
            if (idx >= 0 && idx < a->count) {
                ScriptValue *items = a->items;
                lom_cst(8, &(items[idx].tag),  (val.tag));
                LOM_SVW(items[idx], LOM_SVV(val));
                return;
            }
            break;
        }
        case 7: {
            ScriptDict *d = (ScriptDict *)obj.p;
            ScriptDictEntry *e = vm->dict_find(d, key.tag, LOM_SVQ(key));
            if (!e) {
                int i = 0;
                if (d->count > 0) {
                    char *p = (char *)d->entries;
                    do {
                        if (*p == 0) {
                            e = (ScriptDictEntry *)((char *)d->entries + i * (int)sizeof(ScriptDictEntry));
                            break;
                        }
                        i++;
                        p += (int)sizeof(ScriptDictEntry);
                    } while (i < d->count);
                }
                if (!e) {
                    vm->raise_error(0xd);
                    return;
                }
                lom_cst(8, &(e->key.tag),  (key.tag));
                LOM_SVW(e->key, LOM_SVV(key));
                if ((char)key.tag == 5) {
                    int m = d->min_key;
                    if (key.i <= m)
                        m = key.i;
                    d->min_key = m;
                    m = d->max_key;
                    if (m < key.i)
                        m = key.i;
                    d->max_key = m;
                }
            }
            lom_cst(8, &(e->value.tag),  (val.tag));
            LOM_SVW(e->value, LOM_SVV(val));
            return;
        }
        case 8:
            if (idx >= 0 && idx < vm->len_ctl1(obj.s)) {
                if ((char)val.tag == 1) {
                    obj.s[idx] = (char)val.i;
                    return;
                }
                vm->raise_error(0xe);
                return;
            }
            break;
        default:
            vm->raise_error(0xe);
            return;
        }
        vm->error_code = 0xf;
    } else {
        vm->error_code = 0xe;
    }
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
