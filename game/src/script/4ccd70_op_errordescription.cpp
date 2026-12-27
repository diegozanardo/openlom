#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_errordescription(GameScript *vm)
{
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(vm->error_description));
}
