#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_decrement()
{
    ScriptValue v = pop_inline();
    ScriptDictEntry *e = dict_find(dict_stack[dict_top], v.tag, LOM_SVQ(v));
    if (e == 0) {
        error_code = 0x11;
    } else {
        if ((e->value.tag & 0xff) == 1) {
            e->value.i--;
            return;
        }
        error_code = 0xe;
    }
    report();
    error_code = 0;
    error_aux = 0;
}
