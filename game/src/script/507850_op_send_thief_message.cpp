#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/game/script/ops_w2d_p2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_send_thief_message(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int a; int  b; int  c; int  d;
        float fc; float  f10;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.f10, &f.fc)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.a, (int *)&f.fc, &f.f10)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.b, (int *)&f.fc, &f.f10)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.c, (int *)&f.fc, &f.f10)) {
        g->raise_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d, (int *)&f.fc, &f.f10)) {
        g->raise_error(0xe);
        return;
    }
    ((B507a90_d2 *)g_5aa12c)->f507a90(f.d, f.c, f.b, f.a, LOM_SLOT(vm));
}
