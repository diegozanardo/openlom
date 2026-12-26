#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getdialogbackground(GameScript *vm)
{
    EngDialog *e;
    if (fetch_dialog(vm, &e))
        VM_PUSH_LOCALVAL(vm, 1, *(int *)((char *)e + ( 12 )));
}
