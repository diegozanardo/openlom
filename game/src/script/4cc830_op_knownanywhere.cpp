#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_knownanywhere(GameScript *vm)
{
    ScriptValue k = vm->pop_inline();
    ScriptDictEntry *e;
    for (int i = vm->dict_top; i < vm->dict_capacity; i++) {
        e = vm->dict_find(vm->dict_stack[i], k.tag, LOM_SVQ(k));
        if (e)
            goto found;
    }
    e = 0;
found:
    VM_PUSH_LOCALVAL(vm, 1, e ? -1 : 0);
}
