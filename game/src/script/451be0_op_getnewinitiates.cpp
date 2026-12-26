#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_getnewinitiates(GameScript *vm)
{
    EngKind3 *k;
    if (fetch_kind3(vm, &k))
        OG_PUSH_INT(vm, ((OgK3C *)k)->f451bc0());
}
