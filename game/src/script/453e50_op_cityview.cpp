#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_cityview(GameScript *vm)
{
    int f;
    int a, b, c, d;
    float g;
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&s, &a, &f, &g)) goto bad;
    }
    {
        ScriptValue s = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&s, &b, &f, &g)) goto bad;
    }
    {
        ScriptValue s = vm->pop_inline();
        if (!script_value_decode(&s, &c, &f, &g)) goto bad;
    }
    {
        ScriptValue s = vm->pop_inline();
        if (!script_value_decode(&s, &d, &f, &g)) goto bad;
    }
    return;
bad:
    vm->throw_error(0xe);
}
