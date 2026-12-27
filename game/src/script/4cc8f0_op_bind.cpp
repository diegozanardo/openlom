#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_bind(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    volatile int pad[2];
    pad[0] = 0;
    if ((char)v.tag == 6 && (v.tag & 0x100) == 0) {
        ScriptArray *a = (ScriptArray *)v.p;
        ScriptDict *sys = vm->dict_stack[vm->dict_capacity - 1];
        for (int i = 0; i < a->count; i++) {
            ScriptValue *p = &a->items[i];
            if ((p->tag & 0x100) == 0) {
                int t = p->tag & 0xff;
                if (t == 5) {
                    ScriptDictEntry *e = vm->dict_find(sys, p->tag, p->i);
                    if (e) {
                        lom_cst(8, &(a->items[i].tag),  (lom_cld(8, &(e->value.tag))));
                        LOM_SVW(a->items[i], LOM_SVV(e->value));
                    }
                } else if (t == 6) {
                    vm->bind_array(p->tag, (ScriptArray *)p->p);
                }
            }
        }
    } else {
        vm->throw_error(0xe);
    }
    if (vm->sp == 0) {
        vm->throw_error(3);
        return;
    }
    ScriptValue *s = vm->stack;
    int n = vm->sp - 1;
    vm->sp = n;
    s[n] = v;
}
