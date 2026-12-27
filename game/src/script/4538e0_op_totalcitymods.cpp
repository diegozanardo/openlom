#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_totalcitymods(GameScript *vm)
{
    int m[5];
    GameScript *g = vm;
    EngKind3 *un;
    if (!fetch_kind3(g, &un))
        return;
    h453190_d4(un, m);
    VM_PUSH_LOCALVAL(g, 2, m[0]);
    VM_PUSH_LOCALVAL(g, 2, m[1]);
    VM_PUSH_LOCALVAL(g, 2, m[2]);
    VM_PUSH_LOCALVAL(g, 2, m[3]);
    VM_PUSH_LOCALVAL(g, 2, m[4]);
}
