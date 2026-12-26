#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
#include "../../include/lom/uslot.h"
void __cdecl op_armycantransferartifacts(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int i;
        for (i = 0; i < LOM_UCOUNT(u); i++) {
            if (!((B427720 *)u)->f427720(i)) {
                VM_PUSH_LOCALVAL(vm, 1, 0);
                return;
            }
        }
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
