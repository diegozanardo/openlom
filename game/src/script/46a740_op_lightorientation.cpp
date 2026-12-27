#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
void __cdecl op_lightorientation(GameScript *vm)
{
    struct Fr {
        float z; float  y;
        ScriptValue p;
        ScriptValue v;
    } f;
    float scr;
    GameScript *g = vm;
    f.p = g->pop_inline();
    if (!w2d1_decf(&f.p, &scr))
        goto bad;
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, (int *)&f.p, (int *)&f.z, &f.y)) {
        g->throw_error(0xe);
        return;
    }
    f.v = g->pop_inline();
    if (!w2d1_decf(&f.v, &f.z))
        goto bad;
    ((B469d30 *)g_5876d0)->f469d30(f.z, f.y, scr);
    return;
bad:
    g->raise_error(0xe);
}
