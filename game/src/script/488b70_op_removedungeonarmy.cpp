#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_removedungeonarmy(GameScript *vm)
{
    int idx;
    int id;
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int_tp(v.tag, v.i, &idx)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        int fx;
        float ff;
        ScriptValue w = vm->pop_inline();
        if (!script_value_decode(&w, &id, &fx, &ff)) {
            vm->throw_error(0xe);
            return;
        }
    }
    char *o = (char *)g_registry.find(id, 1);
    if (o == 0 || idx < 0 || idx >= 10) return;
    if (idx == 0) {
        OpsaDel *a = *(OpsaDel **)(o + (176));
        if (a) lom_delete(a);
        *(OpsaDel **)(o + (176)) = 0;
        *(unsigned *)(o + (96)) |= 0x100;
    } else {
#ifdef __LP64__
        int off = idx * 16;
        OpsaDel *a = *(OpsaDel **)((LOM_UNSHIFTED("src/vm/488b70_op_removedungeonarmy.cpp:32: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488b70_op_removedungeonarmy.cpp:32: +: access through a polymorphic slot"), *(char **)(o + (160)) + off) - 8));
        if (a) lom_delete(a);
        *(OpsaDel **)((LOM_UNSHIFTED("src/vm/488b70_op_removedungeonarmy.cpp:34: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488b70_op_removedungeonarmy.cpp:34: +: access through a polymorphic slot"), *(char **)(o + (160)) + off) - 8)) = 0;
        *(unsigned *)((LOM_UNSHIFTED("src/vm/488b70_op_removedungeonarmy.cpp:35: +: access through a polymorphic slot"), (LOM_UNSHIFTED("src/vm/488b70_op_removedungeonarmy.cpp:35: +: access through a polymorphic slot"), *(char **)(o + (160)) + off) - 12)) |= 1;
#else
        int off = idx * 12;
        OpsaDel *a = *(OpsaDel **)(*(char **)(o + 0x50) + off - 4);
        if (a) lom_delete(a);
        *(OpsaDel **)(*(char **)(o + 0x50) + off - 4) = 0;
        *(unsigned *)(*(char **)(o + 0x50) + off - 8) |= 1;
#endif
    }
}
