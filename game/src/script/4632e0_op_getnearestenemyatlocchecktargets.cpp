#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/game/script/ops_w2d_p2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getnearestenemyatlocchecktargets(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int a; int  b; int  c;
        float fc; float  f10;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.a, (int *)&f.f10, &f.fc)) {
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
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2c1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.fc, &f.f10)) {
        g->raise_error(0xe);
        return;
    }
    int r = ((B4061f0_d2 *)g_5ae958)->f4061f0(f.c, f.b, f.a, g_5577c8, LOM_SLOT(vm));
    VM_PUSH_LOCALVAL(g, 1, r);
}
