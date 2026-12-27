#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_dismissunit(GameScript *vm)
{
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx))
        ((OgGS *)&g_state)->f41e200(u->real_id, idx);
}
