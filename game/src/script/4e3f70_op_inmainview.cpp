#include "../../include/lom/unit.h"
#include "../frozen/4dbc6c47f3ec61f7.h"
void __cdecl op_inmainview(GameScript *vm)
{
    int s = g_5a8078[g_5a7d8c << 8];
    if (s == 2 || (s > 4 && s <= 6)) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
