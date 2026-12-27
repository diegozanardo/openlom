#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
extern "C" void lom_dictfull(int count, int top, int key, int cap);
#endif
void __cdecl op_def(GameScript *vm)
{
    ScriptDictEntry *freeslot = 0;
    ScriptDictEntry *found = 0;
    ScriptValue v = vm->pop_inline();
    ScriptValue k = vm_pop_raise(vm);
    int top = vm->dict_top;
    if (top >= vm->dict_capacity - 1) {
        vm->throw_error(7);
        return;
    }
    if (k.tag != 0x105) {
        vm->throw_error(0xe);
        return;
    }
    ScriptDict *d = vm->dict_stack[top];
    for (int i = 0; i < d->count; i++) {
        if (found)
            break;
        ScriptDictEntry *e = &d->entries[i];
        int t = e->key.tag & 0xff;
        if (t == 0) {
            if (!freeslot)
                freeslot = e;
        } else if (e->key.i == k.i && t == 5) {
            found = e;
        }
    }
    if (!found)
        found = freeslot;
    if (!found) {
#ifdef __LP64__
        lom_dictfull(d->count, top, k.i, vm->dict_capacity);
#endif
        vm->throw_error(0xd);
        return;
    }
    found->key = k;
    found->value = v;
    vm->dict_stack[vm->dict_top]->min_key = vm->dict_stack[vm->dict_top]->min_key < k.i ? vm->dict_stack[vm->dict_top]->min_key : k.i;
    vm->dict_stack[vm->dict_top]->max_key = vm->dict_stack[vm->dict_top]->max_key >= k.i ? vm->dict_stack[vm->dict_top]->max_key : k.i;
}
