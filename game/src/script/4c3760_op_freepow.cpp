#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p1.h"
void __cdecl op_freepow(GameScript *vm)
{
    EngUnit *a;
    EngUnit *b;
    if (fetch_unit(vm, &a)) {
        if (fetch_unit(vm, &b)) {
            if (((W4a1B4c1cf0 *)b)->f4c1cf0())
                ((W4a1B4c1320 *)g_5aa12c)->f4c1320(b->real_id, -1, a->real_id, 2);
        }
    }
}
