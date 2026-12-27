#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#define SC_PUSH(vm, v) \
    do { \
        int _n = (vm)->sp; \
        if (_n != 0) { \
            _n--; \
            (vm)->sp = _n; \
            (vm)->stack[_n] = (v); \
        } else { \
            (vm)->throw_error(3); \
        } \
    } while (0)
int __cdecl script_sort_compare(const void *a, const void *b)
{
    ScriptValue va = *(const ScriptValue *)a;
    GameScript *vm = g_sort_vm;
    SC_PUSH(vm, va);
    ScriptValue vb = *(const ScriptValue *)b;
    vm = g_sort_vm;
    SC_PUSH(vm, vb);
    g_sort_vm->exec_value(g_sort_tag, LOM_SORTPAY);
    vm = g_sort_vm;
    int r = 0;
    ScriptValue v = vm->pop_inline();
    switch (v.tag & 0xff) {
    case 4: r = (int)v.f; return r;
    case 2: r = v.i >> 8; return r;
    case 1: r = v.i; return r;
    default: break;
    }
    vm->throw_error(0xe);
    return r;
}
