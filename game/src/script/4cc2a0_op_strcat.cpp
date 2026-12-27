#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" int __cdecl strlen(const char *);
extern "C" char *__cdecl strncpy(char *, const char *, unsigned);
#pragma intrinsic(strlen)
void __cdecl op_strcat(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    char *src = a.s;
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err == 0) {
        if ((char)a.tag != 8) {
            vm->error_code = 0xe;
            vm->report();
            vm->error_code = 0;
            vm->error_aux = 0;
            src = 0;
        }
    } else {
        src = 0;
    }
    ScriptValue b;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        b = s[n - 1];
    } else {
        vm->raise_error(6);
        b.tag = 0;
    }
    char *dst = b.s;
    err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err == 0) {
        if ((char)b.tag != 8) {
            vm->error_code = 0xe;
            vm->report();
            vm->error_code = 0;
            vm->error_aux = 0;
            dst = 0;
        }
    } else {
        dst = 0;
    }
    if (dst != 0 && src != 0) {
        int cur = strlen(dst);
        int n = vm->len_ctl1(dst) - cur;
        if (n > 0)
            strncpy(dst + cur, src, n);
        if (n < strlen(src)) {
            vm->error_code = 0xf;
            vm->report();
            vm->error_code = 0;
            vm->error_aux = 0;
            dst[n + cur] = 0;
        }
    }
}
