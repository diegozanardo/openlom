#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_increment(GameScript *vm)
{
    vm->impl_increment();
}
