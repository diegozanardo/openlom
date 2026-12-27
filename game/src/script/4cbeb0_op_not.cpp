#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_not(GameScript *vm)
{
    vm->impl_not();
}
