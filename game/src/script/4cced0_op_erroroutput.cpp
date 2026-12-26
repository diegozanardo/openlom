#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_erroroutput(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    char *s;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err != 0) {
        s = 0;
    } else if ((v.tag & 0xff) == TAG_STRING) {
        s = v.s;
    } else {
        vm->throw_error(ERR_BAD_TYPE);
        s = 0;
    }
    if (s != 0)
        vm->set_error_message(s);
}
