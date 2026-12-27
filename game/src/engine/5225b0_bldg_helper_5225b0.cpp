#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/script_push.h"
extern VmQ *g_5a7b78;
int __cdecl f5225b0(int a, int b, EntId *e, Out5 *o)
{
    ScriptValue v;
    Out5 *po = o;
    po->f0 = 0;
    po->f4 = 0;
    po->f8 = 0;
    po->fc = 0;
    po->f10 = 0;
    VM_PUSH_LOCALVAL(g_5a7b78, 1, a);
    {
        ScriptValue t;
        t.tag = 1;
        t.i = b;
        VM_PUSH_STRUCT(g_5a7b78, t);
    }
    {
        ScriptValue t;
        t.tag = 1;
        t.i = lom_cld(8, &(e->id));
        VM_PUSH_STRUCT(g_5a7b78, t);
    }
    g_5a7b78->exec_value(g_5d2f30, LOM_GPAY(g_5d2f34));
    {
        VmQ *vm = g_5a7b78;
        LOM_POP_VALUE_RAISE(vm, v);
        if (!script_value_decode(&v, &a, &po->f10, (float *)&o))
            vm->raise_error(0xe);
    }
    {
        VmQ *vm = g_5a7b78;
        v = vm->pop();
        if (!script_value_decode(&v, &a, &po->fc, (float *)&o))
            vm->throw_error(0xe);
    }
    {
        VmQ *vm = g_5a7b78;
        v = vm->pop();
        if (!script_value_decode(&v, &a, &po->f8, (float *)&o))
            vm->throw_error(0xe);
    }
    {
        VmQ *vm = g_5a7b78;
        v = vm->pop();
        if (!script_value_decode(&v, &a, &po->f4, (float *)&o))
            vm->throw_error(0xe);
    }
    {
        VmQ *vm = g_5a7b78;
        v = vm->pop();
        if (!script_value_decode(&v, &a, &po->f0, (float *)&o))
            vm->raise_error(0xe);
    }
    return 1;
}
