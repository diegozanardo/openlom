#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_getnumboats(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = ((OhcUnit *)u)->f4154a0();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
