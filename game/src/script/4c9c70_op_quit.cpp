#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_quit(GameScript *vm)
{
    vm->error_code = 0x16;
    vm->quit_flag = 1;
    vm->exit_flag = 1;
}
