#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setdoorwaypresent(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 1: g_5ae8b8 = v.i; break;
    case 2: g_5ae8b8 = v.i >> 8; break;
    case 4: g_5ae8b8 = (int)v.f; break;
    default: vm->throw_error(0xe);
    }
}
