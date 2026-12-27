#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_decrement(GameScript *vm)
{
    vm->impl_decrement();
}
