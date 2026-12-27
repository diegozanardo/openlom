#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getnewinitiates(GameScript *vm)
{
    EngKind3 *k;
    if (fetch_kind3(vm, &k))
        OG_PUSH_INT(vm, ((OgK3C *)k)->f451bc0());
}
