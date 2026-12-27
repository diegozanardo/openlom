#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumarmiesinradius(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int b; int  c;
        float f1; float  f2;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    ScriptValue p = g->pop_inline();
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.f2, &f.f1))
        goto bad;
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, &f.b, (int *)&f.f1, &f.f2))
        goto bad;
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, &f.c, (int *)&f.f1, &f.f2))
        goto bad;
    ((B406510 *)g_5ae958)->f406510(f.c, f.b, LOM_SLOT(vm), p.tag, LOM_SVV(p), g);
    return;
bad:
    g->throw_error(0xe);
}
