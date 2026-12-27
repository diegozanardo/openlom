#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_getgatearmy(GameScript *vm)
{
    int a, b, c, d, e;
    ((W2Wall *)g_5ae8e8)->f455850(&e, &d, &c, &b, &a);
    VM_PUSH_LOCALVAL(vm, 1, b);
}
