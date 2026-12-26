#include "../../include/lom/unit.h"
#include "../frozen/db7689b86a6d51f6.h"
void __cdecl op_buildingbartervalue(GameScript *vm)
{
    EngKind7 *k;
    if (fetch_kind7(vm, &k))
        OG_PUSH_INT(vm, ((OgK7C *)k)->f440e90());
}
