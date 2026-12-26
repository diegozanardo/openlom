#include "../../include/lom/unit.h"
#include "../frozen/e98e3db1ba9b0f7c.h"
void __cdecl op_armythieflevel(GameScript *vm)
{
    GameScript *g = vm;
    EngUnit *un;
    if (fetch_unit(g, &un)) {
        int r = ((B506010 *)un)->f506010(1);
        VM_PUSH_LOCALVAL(g, 1, r);
    }
}
