#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/script/ops_w4b2.h"
void __cdecl op_rotatemap(GameScript *vm)
{
    ScriptValue v;
    W4B2_POP(vm, v, raise_error);
    int ix, fx;
    float f;
    if (!script_value_decode(&v, &ix, &fx, &f)) {
        vm->throw_error(0xe);
        return;
    }
    int w = g_5ae9b4;
    int h = g_5ae9b8;
    int idx = w > 0 ? ((B4a61e0 *)g_5ae958)->f4a61e0((LOM_SCREEN_W / 2), (LOM_MAP_H / 2)) : -1;
    int x, y;
    if (idx < 0) {
        x = w >> 1;
        y = h >> 1;
    } else {
        x = idx % g_5ae9b4;
        y = idx / g_5ae9b4;
    }
    ((W4b2_4a6400 *)g_5ae958)->f4a6400(f);
    f = ((W4b2_4a6460 *)g_5ae958)->f4a6460();
    ((W4b2_469e80 *)g_5876d0)->f469e80(f);
    ((W4b2_4f76b0 *)g_5ae974)->f4f76b0();
    if (g_583100 == 2) {
        ((W4b2_455320 *)g_5ae8e8)->f455320();
        ((W4b2_4554c0 *)g_5ae8e8)->f4554c0();
    }
    ((B519a10 *)g_5876d0)->f519a10();
    if (w > 0)
        ((B51ab30 *)g_5876d0)->f51ab30(x, y, (LOM_SCREEN_W / 2), (LOM_MAP_H / 2));
    ((W4b2_4a6470 *)g_5ae958)->f4a6470();
    ((B504ce0 *)&g_584ae8)->f504ce0(1, 0);
}
