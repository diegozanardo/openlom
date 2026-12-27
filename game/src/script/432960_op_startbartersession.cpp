#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_startbartersession(GameScript *vm)
{
    EngUnit *a;
    EngUnit *b;
    if (fetch_unit(vm, &a) && fetch_unit(vm, &b))
        ((W2Bart *)g_584cd4)->f432360(b, a);
}
