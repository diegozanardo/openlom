#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_netlog(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    char *s;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0) {
        s = 0;
    } else if ((char)a.tag != 8) {
        vm->throw_error(0xe);
        s = 0;
    } else {
        s = a.s;
    }
    if (s && *s == '*')
        g_5843e4 = 0;
}
