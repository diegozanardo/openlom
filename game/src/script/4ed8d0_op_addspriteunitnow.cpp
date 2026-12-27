#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
void __cdecl op_addspriteunitnow(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    int d2, d3, d4, out;
    struct { int b; float f; int pad[2]; } T;
    ScriptValue v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &T.b, &T.f)) {
        g->error_code = 0xe;
        goto rep;
    }
    v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d2, &T.b, &T.f)) {
        g->error_code = 0xe;
        goto rep;
    }
    v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d3, &T.b, &T.f)) {
        g->error_code = 0xe;
        goto rep;
    }
    v = ((W3a4VM *)g)->pop_raise_inline();
    if (!script_value_decode(&v, &d4, &T.b, &T.f)) {
        g->raise_error(0xe);
        return;
    }
    ((B4ecdf0 *)g_5aa12c)->f4ecdf0(d4, d3, d2, LOM_SLOT(vm), &out);
    if (g->sp != 0) {
        int n = g->sp - 1;
        g->sp = n;
        lom_cst(8, &(g->stack[n].tag),  (1));
        lom_cst(8, &(g->stack[n].i),  (out));
        return;
    }
    g->error_code = 3;
rep:
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
