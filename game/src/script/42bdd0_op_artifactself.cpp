#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_c.h"
void __cdecl op_artifactself(GameScript *vm)
{
    int x = g_555d6c;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
