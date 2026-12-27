#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_getcurrentturnexp(GameScript *vm)
{
    EngKind7 *k;
    if (fetch_kind7(vm, &k)) {
        int cur = OG_FLD(k, 136) >> 8;
        int t;
        int *p = ((OgM *)k)->f446be0(&t);
        int x = *p;
        VM_PUSH_LOCALVAL(vm, 1, (x - (cur << 8)) >> 8);
    }
}
