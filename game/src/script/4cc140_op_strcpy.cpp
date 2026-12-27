#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" int __cdecl strlen(const char *);
extern "C" char *__cdecl strncpy(char *, const char *, unsigned);
#pragma intrinsic(strlen)
void __cdecl op_strcpy(GameScript *vm)
{
    char *src;
    char t;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        t = (char)s[n - 1].tag;
        src = s[n - 1].s;
    } else {
        vm->throw_error(6);
        t = 0;
    }
    int err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err == 0) {
        if (t != 8) {
            vm->error_code = 0xe;
            vm->report();
            vm->error_code = 0;
            vm->error_aux = 0;
            src = 0;
        }
    } else {
        src = 0;
    }
    char *dst;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        t = (char)s[n - 1].tag;
        dst = s[n - 1].s;
    } else {
        vm->raise_error(6);
        t = 0;
    }
    err = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (err == 0) {
        if (t != 8) {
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
        int n = vm->len_ctl1(dst);
        strncpy(dst, src, n);
        if (n < strlen(src)) {
            vm->error_code = 0xf;
            vm->report();
            vm->error_code = 0;
            vm->error_aux = 0;
            dst[n] = 0;
        }
    }
}
