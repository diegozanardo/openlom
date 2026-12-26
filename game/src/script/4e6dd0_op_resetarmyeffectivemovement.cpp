#include "../../include/lom/unit.h"
#include "../frozen/d5989541aa498cc9.h"
void __cdecl op_resetarmyeffectivemovement(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((OhcUnit *)u)->f420630();
}
