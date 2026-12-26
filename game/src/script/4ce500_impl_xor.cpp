#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void GameScript::impl_xor()
{
    ScriptValue b = pop_inline();
    int bi;
    if (!vmc_dec_int(&b, &bi)) { raise_error(0xe); return; }
    ScriptValue a = pop_inline();
    int ai, af;
    float ff;
    if (!script_value_decode(&a, &ai, &af, &ff)) { throw_error(0xe); return; }
    ScriptValue o;
    o.tag = 1;
    o.i = ai ^ bi;
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        s[n] = o;
        return;
    }
    throw_error(3);
}
