#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/core/engine.h"
#else
#include "../../include/lom/game/script/machine.h"
#endif
#ifdef __LP64__
#define CITY_ONE(c) (((City *)(c))->slots[0].one)
#else
#define CITY_ONE(c) (*(int *)((c) + 0xd4))
#endif
#ifdef __LP64__
typedef void *LomGar;
#else
typedef int LomGar;
#endif
void __cdecl op_upkeepbuildingcost(GameScript *vm)
{
    int b[5];
    ScriptValue v;
    int fx;
    float ff;
    int id;
    OPSA_POP_RAISE(vm, v);
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->raise_error(0xe);
        return;
    }
    char *a = (char *)g_registry.find(id, 2);
    char *c = (char *)g_registry.find(id, 3);
    if (a) {
        LomGar saved = *(LomGar *)(a + (144));
        *(LomGar *)(a + (144)) = 0;
        ((OpsaK3 *)a)->resource_delta(b);
        *(LomGar *)(a + (144)) = saved;
    } else if (c) {
        int cnt = CITY_ONE(c);
        LomGar saved = *(LomGar *)(c + (136));
        CITY_ONE(c) = cnt + 1;
        *(LomGar *)(c + (136)) = 0;
        ((OpsaK3 *)c)->resource_delta(b);
        *(LomGar *)(c + (136)) = saved;
        CITY_ONE(c) = cnt;
    } else {
        vm->set_error_message(opsa_msg_556710);
    }
    VM_PUSH_LOCALVAL(vm, 2, b[0]);
    VM_PUSH_LOCALVAL(vm, 2, b[1]);
    VM_PUSH_LOCALVAL(vm, 2, b[2]);
    VM_PUSH_LOCALVAL(vm, 2, b[3]);
    VM_PUSH_LOCALVAL(vm, 2, b[4]);
}
