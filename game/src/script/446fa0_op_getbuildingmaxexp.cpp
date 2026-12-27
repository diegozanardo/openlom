#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getbuildingmaxexp(GameScript *vm)
{
    EngKind7 *k;
    if (fetch_kind7(vm, &k)) {
        int t;
        int *p = ((OgM *)k)->f446d50(&t);
        VM_PUSH_LOCALVAL(vm, 1, *p >> 8);
    }
}
