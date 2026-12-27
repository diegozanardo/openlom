#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p1.h"
void __cdecl op_checkaimissileunittarget(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u) && *(int *)((char *)u + (144)) == g_5577c8)
        ((W4a1B469070 *)u)->f469070();
}
