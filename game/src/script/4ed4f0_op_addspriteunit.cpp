#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_addspriteunit(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    int d2, d3, d4, junk, b;
    float f;
    ScriptValue v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &b, &f))
        goto bad;
    v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d2, &b, &f))
        goto bad;
    v = g->pop_inline();
    if (!script_value_decode(&v, &d3, &b, &f))
        goto bad;
    v = g->pop_inline();
    if (!script_value_decode(&v, &d4, &b, &f)) {
    bad:
        g->throw_error(0xe);
        return;
    }
    ((B4ecdf0 *)g_5aa12c)->f4ecdf0(d4, d3, d2, LOM_SLOT(vm), &junk);
}
