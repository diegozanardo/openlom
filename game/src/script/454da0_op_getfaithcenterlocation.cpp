#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b1.h"
void __cdecl op_getfaithcenterlocation(GameScript *vm)
{
    int id;
    if (!vm_conv_int(w4b1_pop(vm), &id)) {
        vm->raise_error(0xe);
        return;
    }
    int r = ((B4547d0 *)g_5aa1dc)->f4547d0(id);
    if (r < 0)
        W4B1_PUSH_RET(vm, -1, full);
    {
        char *e = g_5aa1e4 + ((lom_ix(r * 0x38) - 0) / 56 * 96 + 0);
        int c = ((W4b1_4a5170 *)g_5ae958)->f4a5170(*(int *)(e + (48)), *(int *)(e + (56)));
        W4B1_PUSH_RET(vm, c, full);
    }
full:
    w4b1_raise(vm, 3);
}
