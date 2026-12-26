#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_errordescription(GameScript *vm)
{
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(vm->error_description));
}
