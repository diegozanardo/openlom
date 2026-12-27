#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
typedef void *LomGar;
#else
typedef int LomGar;
#endif
void __cdecl op_getcityresourcedelta(GameScript *vm)
{
    EngKind3 *e;
    if (!fetch_kind3(vm, &e)) return;
    LomGar saved = *(LomGar *)((char *)e + (136));
    *(LomGar *)((char *)e + (136)) = 0;
    OpsaResBuf b;
    if (!((OpsaK3 *)e)->resource_delta(b.v)) {
        vm->set_error_message(opsa_msg_557558);
    }
    b.n = 5;
    *(LomGar *)((char *)e + (136)) = saved;
    int *p = b.v;
    do {
        VM_PUSH_LOCALVAL(vm, 2, *p);
        p++;
    } while (--b.n);
}
