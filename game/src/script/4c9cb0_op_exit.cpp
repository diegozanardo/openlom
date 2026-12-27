#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_exit(GameScript *vm)
{
    vm->exit_flag = 1;
}
