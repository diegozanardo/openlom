#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_donewithnewinitiates(GameScript *vm)
{
    EngKind3 *k;
    if (fetch_kind3(vm, &k))
        ((OgK3C *)k)->f451bd0();
}
