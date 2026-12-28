#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/script/ops_w2b.h"
void __cdecl op_getmouseloc(GameScript *vm)
{
    int pt[2];
    GetCursorPos(pt);
    if (pt[0] < LOM_SCREEN_W && pt[1] < LOM_SCREEN_H) {
        int r = ((B4a61e0 *)g_5ae958)->f4a61e0(pt[0], pt[1]);
        VM_PUSH_LOCALVAL(vm, 1, r);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
