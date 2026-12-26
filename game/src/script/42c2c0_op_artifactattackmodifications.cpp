#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_artifactattackmodifications(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((W2U *)u)->f42c260();
}
