#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_resetrealtimeorderflag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    EngUnit *u;
    switch (v.tag & 0xff) {
    case 1:
    case 2:
    case 4:
        fetch_unit(vm, &u);
        return;
    }
    vm->throw_error(0xe);
}
