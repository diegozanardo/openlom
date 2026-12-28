#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/script/ops_h_b.h"
void __cdecl op_getlocationatscreenxy(GameScript *vm)
{
    struct Fr {
        int f;
        ScriptValue a;
        int x; int  y;
    } f;
    GameScript *g = vm;
    if (!g->pop_int(&f.y))
        return;
    f.a = g->pop_inline();
    if (!vmc_dec_int_v(f.a, &f.x)) {
        g->raise_error(0xe);
        return;
    }
    int r = ((OhbMapPE *)&g_state.map)->f4a6180(f.x * LOM_SCREEN_W / 640, f.y * LOM_MAP_H / 384);
    VM_PUSH_LOCALVAL(g, 1, r);
}
