#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" int atoi(const char *);
void GameScript::impl_cvi()
{
    ScriptValue v = pop_inline();
    int r;
    switch (v.tag & 0xff) {
    case 1: r = v.i; break;
    case 2: r = v.i >> 8; break;
    case 4: r = (int)v.f; break;
    case 8: r = atoi(v.s); break;
    default: r = 0; throw_error(0xe); break;
    }
    v.i = r;
    v.tag = 1;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = v;
        return;
    }
    throw_error(3);
}
