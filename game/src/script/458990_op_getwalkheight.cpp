#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getwalkheight(GameScript *vm)
{
    float f = g_walkheight;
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
