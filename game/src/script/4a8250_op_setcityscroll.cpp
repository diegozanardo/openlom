#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern unsigned char g_5ae958;
void __cdecl op_setcityscroll(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    switch (v.tag & 0xff) {
    case 1: x = v.i; break;
    case 2: x = v.i >> 8; break;
    case 4: x = (int)v.f; break;
    default: vm->throw_error(0xe); return;
    }
    g_5ae958 = (unsigned char)x;
}
