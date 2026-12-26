#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_unknowndarken(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    switch (v.tag & 0xff) {
    case 1: x = v.i; break;
    case 2: x = v.i >> 8; break;
    case 4: x = (int)v.f; break;
    default: vm->throw_error(0xe); return;
    }
    if (x >= 0 && x <= 0x80)
        g_5ae9a0 = x;
    else
        vm->set_error_message(g_55cbe0);
}
