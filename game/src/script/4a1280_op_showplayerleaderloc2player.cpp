#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_showplayerleaderloc2player(GameScript *vm)
{
    int a, b;
    ScriptValue v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 1: a = v.i; break;
    case 2: a = v.i >> 8; break;
    case 4: a = (int)v.f; break;
    default: goto bad;
    }
    ScriptValue w = vm->pop_inline();
    switch (w.tag & 0xff) {
    case 1: b = w.i; break;
    case 2: b = w.i >> 8; break;
    case 4: b = (int)w.f; break;
    default: goto bad;
    }
    OG_MP->f4a0a00(b, a);
    return;
bad:
    vm->throw_error(0xe);
}
