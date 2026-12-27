#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" void srand(unsigned);
void __cdecl op_srand(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 4: srand((int)v.f); return;
    case 2: srand(v.i >> 8); return;
    case 1: srand(v.i); return;
    }
    vm->throw_error(0xe);
}
