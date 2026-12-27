#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getcityincombat(GameScript *vm)
{
    void *o = g_registry.find(g_objectofcombat, 3);
    if (o) {
        VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)o + ( 80 )));
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
