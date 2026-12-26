#include "../../include/lom/unit.h"
#include "../frozen/1db504221628be5f.h"
#include "../../include/lom/lp64.h"
static inline void w3a3_pushtp(GameScript *vm, unsigned t, lom_svpay p)
{
    ScriptValue sv;
    sv.tag = t;
    LOM_SVW(sv, p);
    vm->push_value(sv);
}
#define W3A3_STAT(name, val) \
    do { \
        w3a3_pushtp(vm, 8, LOM_SVP(name)); \
        w3a3_pushtp(vm, 1, LOM_SVN(val)); \
        vm->exec_value(t, pi); \
        int _e = vm->exit_flag; \
        vm->exit_flag = vm->quit_flag; \
        if (_e) \
            return; \
    } while (0)
void __cdecl op_enummemorystatistics(GameScript *vm)
{
    LOM_TMPREF(ScriptValue, pv, vm->pop());
    unsigned t = pv->tag;
    lom_svpay pi = LOM_SVV(*pv);
    if ((t & 0xff) == 0)
        return;
    for (int **pp = &g_55e928[0].val; pp < &g_55e928[39].val; pp += 2) {
        w3a3_pushtp(vm, 8, LOM_SVP(pp[-1]));
        w3a3_pushtp(vm, 1, LOM_SVN(**pp));
        vm->exec_value(t, pi);
        int f = vm->exit_flag;
        vm->exit_flag = vm->quit_flag;
        if (f)
            return;
    }
    W3A3_STAT(g_5725ec, g_58787c);
    W3A3_STAT(g_55e144, g_vm_5a7b78->string_bytes);
    W3A3_STAT(g_55e14c, g_vm_5a7b78->dict_bytes);
    W3A3_STAT(g_55e154, g_vm_5a7b78->array_bytes);
    W3A3_STAT(g_5725dc, *(int *)&g_vm_5a7b78->unk_a88[0]);
    W3A3_STAT(g_5725d0, *(int *)&g_vm_5a7b78->unk_a88[4]);
    W3A3_STAT(g_5725c8, g_vm_5a7b78->name_bytes);
    W3A3_STAT(g_55e0fc, *(int *)&g_vm_5a7b78->unk_a94[0]);
    W3A3_STAT(g_55de90, *(int *)&g_vm_5a7b78->unk_a94[4]);
    ScriptValue a, b;
    a.tag = 8;
    LOM_SVW(a, LOM_SVP(g_5725b8));
    VM_PUSH_STRUCT(vm, a);
    b.tag = 1;
    LOM_SVW(b, LOM_SVN(g_vm_5a7b78->alloc_bytes));
    VM_PUSH_STRUCT(vm, b);
    vm->exec_value(t, pi);
    vm->exit_flag = vm->quit_flag;
}
