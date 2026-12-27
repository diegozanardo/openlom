#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_rotatez(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    float f;
    if (!w4a4_numf(v, &f)) {
        vm->throw_error(0xe);
        return;
    }
    ((W4a4B469e80 *)g_5876d0)->f469e80(f);
    ((W4a4B4a6400 *)g_5ae958)->f4a6400(f - ((W4a4B4a6460 *)g_5ae958)->f4a6460());
    ((W4a4B4a6470 *)g_5ae958)->f4a6470();
    ((W4a4B504ce0 *)&g_584ae8)->f504ce0(1, 0);
}
