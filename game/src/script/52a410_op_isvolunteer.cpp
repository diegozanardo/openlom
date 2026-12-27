#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_isvolunteer(GameScript *vm)
{
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx))
        VM_PUSH_LOCALVAL(vm, 1, (*(int *)((char *)u + ( ( lom_ix ( idx * 0x4c ) - 0 ) / 76 * 120 + 0 ) + ( 448 )) & 4) ? -1 : 0);
}
