#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_setgocallback(GameScript *vm)
{
    g_go_callback = vm->pop_inline();
}
