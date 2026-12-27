#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
void __cdecl op_specifyspelltarget(GameScript *vm)
{
    int xx;
    int d2, d3, d4, b;
    float f;
    ScriptValue v = ((W3a4VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&v, &xx, &b, &f))
        goto bad;
    v = ((W3a4VM *)vm)->pop_raise_inline();
    if (!script_value_decode(&v, &d2, &b, &f))
        goto bad;
    v = vm->pop_inline();
    if (!script_value_decode(&v, &d3, &b, &f))
        goto bad;
    v = vm->pop_inline();
    if (!script_value_decode(&v, &d4, &b, &f)) {
    bad:
        vm->throw_error(0xe);
        return;
    }
    *(volatile int *)&xx;
    *(volatile int *)&xx;
    *(volatile int *)&xx;

    ((B502eb0 *)&g_584ae8)->f502eb0(d4, d3, d2, xx);
}
