#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
void __cdecl op_armythieflevel(GameScript *vm)
{
    GameScript *g = vm;
    EngUnit *un;
    if (fetch_unit(g, &un)) {
        int r = ((B506010 *)un)->f506010(1);
        VM_PUSH_LOCALVAL(g, 1, r);
    }
}
