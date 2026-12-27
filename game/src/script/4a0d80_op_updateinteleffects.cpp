#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c4.h"
void __cdecl op_updateinteleffects(GameScript *vm)
{
    int xx;
    int x, mode, a;
    float f1, f2;
    {
        ScriptValue v;
        OPSA_POP_RAISE(vm, v);
        if (!script_value_decode(&v, &x, (int *)&f2, &f1))
            goto err;
    }
    {
        ScriptValue v;
        OPSA_POP_RAISE(vm, v);
        if (!script_value_decode(&v, &mode, (int *)&f1, &f2))
            goto err;
    }
    {
        ScriptValue v;
        VM_POP_INTO(vm, v);
        if (!script_value_decode(&v, &a, (int *)&f1, &f2))
            goto err;
    }
    {
        ScriptValue v;
        VM_POP_INTO(vm, v);
        if (!script_value_decode(&v, &xx, (int *)&f1, &f2))
            goto err;
    }
    switch (mode) {
    case 5: ((W4c4B4a0ca0 *)g_5aa12c)->f4a0ca0(a, xx); return;
    case 6: ((W4c4B4a0b70 *)g_5aa12c)->f4a0b70(a, xx); return;
    case 7: ((W4c4B4a0a00 *)g_5ae958)->f4a0a00(a, xx); return;
    case 8: ((W4c4B4a0a90 *)g_5ae958)->f4a0a90(a, xx); return;
    case 9: ((W4c4B4a0b20 *)g_5ae958)->f4a0b20(a, xx); return;
    }
    return;
err:
    vm->throw_error(0xe);
}
