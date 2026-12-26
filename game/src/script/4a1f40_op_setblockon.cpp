#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_setblockon(GameScript *vm)
{
    int x, y, z;
    ScriptValue v;
    {
        if (vm->sp < vm->stack_limit) {
            ScriptValue *s = vm->stack;
            int n = vm->sp + 1;
            vm->sp = n;
            v = s[n - 1];
        } else {
            vm->raise_error(6);
            ScriptValue t;
            t.tag = 0;
            v = t;
        }
        int b;
        float c;
        if (!script_value_decode(&v, &x, &b, &c)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        if (vm->sp < vm->stack_limit) {
            ScriptValue *s = vm->stack;
            int n = vm->sp + 1;
            vm->sp = n;
            v = s[n - 1];
        } else {
            vm->raise_error(6);
            ScriptValue t;
            t.tag = 0;
            v = t;
        }
        int b;
        float c;
        if (!script_value_decode(&v, &y, &b, &c)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        VM_POP_INTO(vm, v);
        int b;
        float c;
        if (!script_value_decode(&v, &z, &b, &c)) {
            vm->throw_error(0xe);
            return;
        }
    }
    char *base = (char *)g_5a8084 + (g_5a7d8c << 10);
    *(int *)(base + z * 4 + 4) = y;
    *(int *)(base + z * 4 + 0x10) = x;
}
