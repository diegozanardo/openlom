#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" double atof(const char *);
void GameScript::impl_cvf()
{
    ScriptValue v = pop_inline();
    int r;
    switch (v.tag & 0xff) {
    case 1: r = v.i << 8; break;
    case 2: r = v.i; break;
    case 4: r = (int)(v.f * 256.0); break;
    case 8: r = (int)(atof(v.s) * 256.0); break;
    default: throw_error(0xe); r = 0; break;
    }
    v.i = r;
    v.tag = 2;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = v;
        return;
    }
    throw_error(3);
}
