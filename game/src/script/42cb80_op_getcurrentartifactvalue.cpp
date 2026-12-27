#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_getcurrentartifactvalue(GameScript *vm)
{
    W4a4B427e40 *p = W4a4_427b80(*(int *)g_5788c4);
    int r = p->f427e40();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
