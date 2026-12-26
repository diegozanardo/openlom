#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
ScriptValue GameScript::pop()
{
    ScriptValue v;
    if (sp < stack_limit) {
        ScriptValue *s = stack;
        int n = sp + 1;
        sp = n;
        v = s[n - 1];
        return v;
    }
    throw_error(6);
    v.tag = 0;
    return v;
}
