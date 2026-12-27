#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_forall()
{
    ScriptValue p = pop_inline();
    ScriptValue c = pop_inline();
    switch (c.tag & 0xff) {
    case 6: {
        ScriptArray *a = (ScriptArray *)c.p;
        for (int i = 0; i < a->count; i++) {
            ScriptValue *e = &a->items[i];
            if ((char)e->tag != 0) {
                vm_push_valarg(this, *e);
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    return;
            }
        }
        break;
    }
    case 7: {
        ScriptDict *d = (ScriptDict *)c.p;
        for (int i = 0; i < d->count; i++) {
            ScriptDictEntry *e = &d->entries[i];
            if ((char)e->key.tag != 0) {
                vm_push_valarg(this, e->key);
                vm_push_valarg(this, d->entries[i].value);
                exec_value(p.tag, LOM_SVV(p));
                int x = exit_flag;
                exit_flag = quit_flag;
                if (x != 0)
                    return;
            }
        }
        break;
    }
    case 8: {
        char *s = c.s;
        int n = strlen(s);
        for (int i = 0; i < n; i++) {
            ScriptValue v;
            v.tag = 1;
            v.i = s[i];
            vm_push_valarg(this, v);
            exec_value(p.tag, LOM_SVV(p));
            int x = exit_flag;
            exit_flag = quit_flag;
            if (x != 0)
                return;
        }
        break;
    }
    default:
        throw_error(0xe);
    }
}
