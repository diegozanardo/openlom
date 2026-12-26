#include "../../include/lom/unit.h"
#include "../frozen/a3d8ea1f26fb7be0.h"
void __cdecl op_knockoutprisoners(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((W4a2U *)u)->f4c1d70();
}
