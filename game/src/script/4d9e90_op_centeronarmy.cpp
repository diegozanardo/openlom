#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_centeronarmy(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u)) {
        ((W4a4B41fda0 *)u)->f41fda0();
        ((W4a4B504ce0 *)&g_584ae8)->f504ce0(1, 0);
        ((W4a4B52b6f0 *)&g_5a7d90[*(int *)((char *)u + (144))])->f52b6f0(u->real_id, 0);
    }
}
