#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getdungeonarmy(GameScript *vm)
{
    int idx, id;
    struct { int fx; float ff; int pad[2]; } T;
    ScriptValue v;
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &idx, &T.fx, &T.ff)) {
        vm->raise_error(0xe);
        return;
    }
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &id, &T.fx, &T.ff)) {
        vm->raise_error(0xe);
        return;
    }
    char *o = (char *)g_registry.find(id, 1);
    if (o && idx >= 0 && idx < 10) {
        char *a;
        if (idx == 0) {
            a = *(char **)(o + (176));
        } else {
#ifdef __LP64__
            a = *(char **)((LOM_UNSHIFTED("src/vm/510fa0_op_getdungeonarmy.cpp:24: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/510fa0_op_getdungeonarmy.cpp:24: +: access through a polymorphic slot"), *(char **)(o + (160)) + idx * 16) - 8));
#else
            a = *(char **)(*(char **)(o + 0x50) + idx * 12 - 4);
#endif
        }
        if (a) {
#ifdef __LP64__
            VM_PUSH_LOCALVAL(vm, 1, ((EngUnit *)a)->real_id);
#else
            VM_PUSH_LOCALVAL(vm, 1, *(int *)(a + 0x28));
#endif
            return;
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, -1);
}
