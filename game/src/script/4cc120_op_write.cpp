#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_write(GameScript *vm)
{
    vm->impl_write();
}
