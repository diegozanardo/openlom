#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/game/script/ops_w2d_p2.h"
void __cdecl op_map2screen(GameScript *vm)
{
    struct Fr {
        float fb; float  fa;
        int i2; int  i1;
        ScriptValue v;
        S469ae0_d2 s;
        int pad[5];
    } f;
    float scr;
    GameScript *g = vm;
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.i1, &f.i2, &f.fa)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.i2, &f.i1, &f.fb)) {
        g->raise_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.i2, &f.i1, &scr)) {
        g->raise_error(0xe);
        return;
    }
    f.s.in[0] = scr;
    f.s.in[1] = f.fb;
    f.s.in[2] = f.fa;
    ((B469ae0_d2 *)g_5876d0)->f469ae0(&f.s);
    VM_PUSH_LOCALVAL(g, 4, *(int *)&f.s.out[2]);
    VM_PUSH_LOCALVAL(g, 4, *(int *)&f.s.out[1]);
    ScriptValue t;
    t.tag = 4;
    t.i = *(int *)&f.s.out[0];
    if (g->sp != 0) {
        g->sp = g->sp - 1;
        g->stack[g->sp] = t;
    } else {
        g->raise_error(3);
    }
}
