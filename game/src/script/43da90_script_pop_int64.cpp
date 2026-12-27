#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
 
int GameScript::pop_int(int *out)
{
    ScriptValue v = pop_inline();
    int t = v.tag & 0xff;
    if (t == 4) {
        *out = (int)v.f;
        return 1;
    }
    if (t == 2) {
        *out = v.i >> 8;
        return 1;
    }
    if (t == 1) {
        *out = v.i;
        return 1;
    }
    throw_error(0xe);
    return 0;
}
