#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_installregent(GameScript *vm)
{
    EngUnit *a;
    EngKind3 *b;
    if (fetch_unit(vm, &a) && fetch_kind3(vm, &b))
        ((W2GS *)&g_state)->f45cea0(b, a, 0);
}
