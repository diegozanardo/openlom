#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int __fastcall script_set_path_55c(GameScript *vm, int edx_unused, const char *s)
{
    if ((unsigned)(strlen(s) + 1) > 0x104)
        return 0;
    strcpy(vm->path_55c, s);
    return 1;
}
