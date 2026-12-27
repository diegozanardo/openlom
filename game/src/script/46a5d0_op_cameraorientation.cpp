#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
extern double g_rec_54d7e8;
void __cdecl op_cameraorientation(GameScript *vm)
{
    float a, b;
    ScriptValue v = vm->pop_inline();
    if (!w4b2_dec_float(&v, &a)) { vm->throw_error(0xe); return; }
    v = vm->pop_inline();
    if (!w4b2_dec_float(&v, &b)) { vm->throw_error(0xe); return; }
    ((W4b2Cam *)g_5876d0)->f469c50((float)(b * g_rec_54d7e8 * g_54d7f0),
                                   (float)(a * g_rec_54d7e8 * g_54d7f0));
    ((B504ce0 *)&g_584ae8)->f504ce0(1, 0);
}
