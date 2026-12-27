#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <math.h>
void GameScript::impl_atan()
{
    ScriptValue v = pop_inline();
    double x;
    if (!vm_num(v, &x)) { throw_error(0xe); return; }
    v.f = (float)atan(x);
    v.tag = 4;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = v;
        return;
    }
    throw_error(3);
}
