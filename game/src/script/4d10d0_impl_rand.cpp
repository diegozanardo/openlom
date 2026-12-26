#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
extern "C" int rand(void);
void GameScript::impl_rand()
{
    int r = rand();
    ScriptValue v;
    v.tag = 1;
    v.i = r;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = v;
        return;
    }
    throw_error(3);
}
