#include "../../include/lom/unit.h"
#include "../frozen/c30844d5a7d057a8.h"
void __cdecl op_detectthief(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        if (((W4a4B4c2330 *)u)->f4c2330() > 0)
            ((W4a4B507260 *)&g_state)->f507260(u->real_id);
    }
}
