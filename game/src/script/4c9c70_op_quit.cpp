#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_quit(GameScript *vm)
{
    vm->error_code = 0x16;
    vm->quit_flag = 1;
    vm->exit_flag = 1;
}
