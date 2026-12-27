#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumconetargetlocations(GameScript *vm)
{
    int e[7] = {1, 0, 2, 3, 7, 0xd, 0x11};
    int o[7] = {0x17, 0x18, 0x13, 0x14, 8, 0xe, 3};
    int a, b;
    ScriptValue p = w4b1_pop(vm);
    char *u;
    if (!fetch_unit(vm, (EngUnit **)&u))
        return;
    for (int i = 0; i < 7; i++) {
        int k = *(int *)(u + (136));
        int r;
        if (k == 0 || k == 2 || k == 4 || k == 6)
            r = ((W4b1_409f70 *)g_5ae958)->f409f70(*(int *)(u + (56)), k, e[i], &a, &b);
        else
            r = ((W4b1_409f70 *)g_5ae958)->f409f70(*(int *)(u + (56)), k, o[i], &a, &b);
        if (r == -1)
            continue;
        W4B1_PUSH(vm, 1, r);
        vm->exec_value(p.tag, LOM_SVV(p));
        int fl = vm->exit_flag;
        vm->exit_flag = vm->quit_flag;
        if (fl)
            return;
    }
}
