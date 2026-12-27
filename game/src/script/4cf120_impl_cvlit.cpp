#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::impl_cvlit()
{
    ScriptValue v = pop_inline();
    if (error_code != 0) { error_code = 0; error_aux = 0; return; }
    error_code = 0;
    error_aux = 0;
    v.tag |= 0x100;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = v;
        return;
    }
    throw_error(3);
}
