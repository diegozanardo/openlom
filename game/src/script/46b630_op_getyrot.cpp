#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_getyrot(GameScript *vm)
{
    float f = g_58771c;
    ScriptValue v;
    int n = vm->sp;
    v.tag = 4;
    v.f = f;
    if (n != 0) {
        n--;
        vm->sp = n;
        vm->stack[n] = v;
    } else {
        vm->throw_error(3);
    }
}
