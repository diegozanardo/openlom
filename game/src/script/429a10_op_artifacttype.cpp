#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4_b.h"
void __cdecl op_artifacttype(GameScript *vm)
{
    W4a4Art128 a;
    int r = ((W4a4B427d30 *)g_5cd340)->f427d30(&a);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
