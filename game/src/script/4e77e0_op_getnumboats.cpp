#include "../../include/lom/unit.h"
#include "../frozen/d5989541aa498cc9.h"
void __cdecl op_getnumboats(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = ((OhcUnit *)u)->f4154a0();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
