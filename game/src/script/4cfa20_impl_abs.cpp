#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_abs()
{
    ScriptValue v = pop_inline();
    if (error_code != 0) { error_code = 0; error_aux = 0; return; }
    error_code = 0;
    error_aux = 0;
    switch (v.tag) {
    case 4:
        if (v.f < 0.0f) v.f = -v.f;
        break;
    case 2:
        if (v.i < 0) LOM_SVW(v, LOM_SVN(-v.i));
        break;
    case 1:
        if (v.i < 0) LOM_SVW(v, LOM_SVN(-v.i));
        break;
    default:
        throw_error(0xe);
        return;
    }
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = v;
        return;
    }
    throw_error(3);
}
