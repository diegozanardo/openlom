#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_strcmp(GameScript *vm)
{
    ScriptValue vb = vm->pop_inline();
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    char *b = 0;
    if (err == 0) {
        if ((vb.tag & 0xff) == TAG_STRING)
            b = vb.s;
        else
            vm->throw_error(ERR_BAD_TYPE);
    }
    ScriptValue va = vm->pop_inline();
    vm->error_code = 0;
    vm->error_aux = 0;
    char *a;
    if ((va.tag & 0xff) == TAG_STRING)
        a = va.s;
    else {
        vm->throw_error(ERR_BAD_TYPE);
        a = 0;
    }
    if (a == 0 || b == 0)
        return;
    unsigned char *pa = (unsigned char *)a;
    unsigned char *pb = (unsigned char *)b;
    int r;
    for (;;) {
        unsigned char c = pa[0];
        if (c != pb[0]) {
            r = -(c < pb[0]) | 1;
            break;
        }
        if (c == 0) {
            r = 0;
            break;
        }
        c = pa[1];
        if (c != pb[1]) {
            r = -(c < pb[1]) | 1;
            break;
        }
        pa += 2;
        pb += 2;
        if (c == 0) {
            r = 0;
            break;
        }
    }
    VM_PUSH_VALUE(vm, 1, r);
}
