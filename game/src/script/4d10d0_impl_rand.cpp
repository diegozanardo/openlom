#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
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
