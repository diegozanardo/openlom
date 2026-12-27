#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_c.h"
void __cdecl op_championsinarmy(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int r = ((OhcUnit *)u)->f415430();
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
