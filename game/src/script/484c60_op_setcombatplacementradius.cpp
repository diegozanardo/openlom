#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_setcombatplacementradius(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 1: g_5af140 = v.i; break;
    case 2: g_5af140 = v.i >> 8; break;
    case 4: g_5af140 = (int)v.f; break;
    default: vm->throw_error(0xe);
    }
}
