#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_neg()
{
    ScriptValue v = pop_inline();
    switch (v.tag) {
    case 1:
        LOM_SVW(v, LOM_SVN(-v.i));
        break;
    case 2:
        LOM_SVW(v, LOM_SVN(-v.i));
        break;
    case 4:
        v.f = -v.f;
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
