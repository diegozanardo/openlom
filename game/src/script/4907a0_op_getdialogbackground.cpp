#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getdialogbackground(GameScript *vm)
{
    EngDialog *e;
    if (fetch_dialog(vm, &e))
        VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)e + ( 12 )));
}
