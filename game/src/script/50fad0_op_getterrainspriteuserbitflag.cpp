#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getterrainspriteuserbitflag(GameScript *vm)
{
    int id;
    struct { int bit; float ff; int fx; ScriptValue v; } T;
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &T.bit, &T.fx, &T.ff)) {
        vm->error_code = 0xe;
        goto report;
    }
    OPSA_POP_RAISE(vm, T.v);
    if (!script_value_decode(&T.v, &id, (int *)&T.ff, (float *)&T.fx)) {
        vm->error_code = 0xe;
        goto report;
    }
    {
        char *o = (char *)g_registry.find(id, 1);
        int r = 0;
        if (o && T.bit >= 0 && T.bit <= 15 && (*(unsigned *)(o + (96)) & (1u << (T.bit + 16)))) r = -1;
        VM_PUSH_LOCALVAL(vm, 1, r);
        return;
    }
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
