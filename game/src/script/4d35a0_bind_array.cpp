#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int GameScript::bind_array(unsigned tag, ScriptArray *a)
{
    if ((tag & 0xff) != 6 || (tag & 0x100) != 0)
        return 0;
    ScriptDict *sys = dict_stack[dict_capacity - 1];
    for (int n = 0; n < a->count; n++) {
        ScriptValue *p = &a->items[n];
        int v = p->i;
        if ((p->tag & 0x100) == 0) {
            int t = p->tag & 0xff;
            if (t == 5) {
                NameRec *rec = names[v];
                ScriptDictEntry *e;
                if (sys == dict_stack[dict_capacity - 1] && v >= 0 && v < sys->count && sys->entries[v].key.i == v) {
                    rec->cache_dict = sys;
                    rec->cache_index = v;
                    e = &sys->entries[v];
                } else if (sys != rec->cache_dict || sys->count <= rec->cache_index
                           || (e = &sys->entries[rec->cache_index], e->key.i != v) || (e->key.tag & 0xff) != 5) {
                    e = 0;
                    if (sys->max_key >= 0 && sys->min_key <= v && v <= sys->max_key) {
                        for (int i = 0; i < sys->count; i++) {
                            ScriptDictEntry *q = &sys->entries[i];
                            if (q->key.i == v && (q->key.tag & 0xff) == 5) {
                                if (rec) {
                                    rec->cache_dict = sys;
                                    rec->cache_index = i;
                                }
                                e = q;
                                break;
                            }
                        }
                    }
                }
                if (e)
                    a->items[n] = e->value;
            } else if (t == 6) {
                bind_array(p->tag, (ScriptArray *)p->p);
            }
        }
    }
    return 1;
}
