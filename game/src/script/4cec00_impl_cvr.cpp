#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" double atof(const char *);
void GameScript::impl_cvr()
{
    ScriptValue v = pop_inline();
    float r;
    switch (v.tag & 0xff) {
    case 1: r = (float)v.i; break;
    case 2: r = (float)(v.i * (1.0 / 256.0)); break;
    case 4: r = v.f; break;
    case 8: r = (float)atof(v.s); break;
    default: throw_error(0xe); r = 0.0f; break;
    }
    v.f = r;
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
