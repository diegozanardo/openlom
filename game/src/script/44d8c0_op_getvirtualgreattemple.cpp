#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_getvirtualgreattemple(GameScript *vm)
{
    int x = g_586a38;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
