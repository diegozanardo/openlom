#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_detectthief(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        if (((W4a4B4c2330 *)u)->f4c2330() > 0)
            ((W4a4B507260 *)&g_state)->f507260(u->real_id);
    }
}
