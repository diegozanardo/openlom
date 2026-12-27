#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setplayingquest(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    switch (v.tag & 0xff) {
    case 1: x = v.i; break;
    case 2: x = v.i >> 8; break;
    case 4: x = (int)v.f; break;
    default: vm->raise_error(0xe); return;
    }
    g_5aeef0 = x != 0;
}
