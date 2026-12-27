#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_load()
{
    ScriptValue k = pop_inline();
    ScriptDictEntry *e;
    for (int i = dict_top; i < dict_capacity; i++) {
        e = dict_find(dict_stack[i], k.tag, LOM_SVQ(k));
        if (e)
            goto found;
    }
    e = 0;
found:
    if (!e) {
        lom_cst(8, &(((this)->undef_name.tag)),  (k.tag));
        LOM_SVW(undef_name, LOM_SVV(k));
        throw_error(0x11);
        return;
    }
    LOM_PUSHCOPY(this, e->value);
}
