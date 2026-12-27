#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_artifactdefendmodifications(GameScript *vm)
{
    EngUnit *u;
    if (fetch_unit(vm, &u))
        ((W2U *)u)->f42c290();
}
