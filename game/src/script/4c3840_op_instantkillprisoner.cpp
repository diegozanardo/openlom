#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_instantkillprisoner(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        int hit = 0;
        if (((W4a2U *)u)->f420560() && (u->flags & 0x20)) {
            int i = g_5a7d8c;
            if (*(int *)((char *)u + (144)) == *(int *)&g_5a7d90[i]) {
                if (u->real_id == ((W4a2R *)&g_5a7d90[i])->f52d160())
                    hit = 1;
            }
        }
        ((W4a2U *)u)->f41e170(-1);
        if (hit)
            g_vm_5a7b78->exec_checked(g_5a7be4.tag, LOM_SVV(g_5a7be4), 0);
    }
}
