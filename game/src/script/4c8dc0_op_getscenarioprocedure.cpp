#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern char g_5aa12c[];
void __cdecl op_getscenarioprocedure(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (e == 0) {
        if ((char)v.tag != 6 || (v.tag & 0x100)) {
            vm->throw_error(0x12);
            v.tag = 0;
        }
    } else {
        v.tag = 0;
    }
    g_5af0e4 = v.tag;
#ifdef __LP64__
    *(void **)(g_5aa12c + (32056)) = v.p;
#else
    g_5af0e8 = v.i;
#endif
}
