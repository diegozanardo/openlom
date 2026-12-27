#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_unprotectdictstack(GameScript *vm)
{
    vm->impl_unprotectdict();
}
