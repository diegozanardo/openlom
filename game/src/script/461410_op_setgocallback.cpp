#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setgocallback(GameScript *vm)
{
    g_go_callback = vm->pop_inline();
}
