#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_setcheatmode(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    switch (v.tag & 0xff) {
    case 1: x = v.i; break;
    case 2: x = v.i >> 8; break;
    case 4: x = (int)v.f; break;
    default: vm->throw_error(0xe); return;
    }
    g_5aa130 = x != 0;
}
