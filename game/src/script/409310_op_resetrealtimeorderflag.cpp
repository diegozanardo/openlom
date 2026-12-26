#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
