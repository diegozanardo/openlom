#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_getmouseloc(GameScript *vm)
{
    int pt[2];
    GetCursorPos(pt);
    if (pt[0] < 0x280 && pt[1] < 0x1e0) {
        int r = ((B4a61e0 *)g_5ae958)->f4a61e0(pt[0], pt[1]);
        VM_PUSH_LOCALVAL(vm, 1, r);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
