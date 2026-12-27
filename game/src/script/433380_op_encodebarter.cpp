#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_encodebarter(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int d2; int  d3; int  d4;
        float fl;
        int ix;
        ScriptValue v;
    } f;
    GameScript *g = vm;
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), &f.ix, &f.fl)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d2, (int *)&f.fl, (float *)&f.ix)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d3, (int *)&f.fl, (float *)&f.ix)) {
        g->throw_error(0xe);
        return;
    }
    f.v = ((W2d1VM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.d4, (int *)&f.fl, (float *)&f.ix)) {
        g->raise_error(0xe);
        return;
    }
    int r = f432ae0(f.d4, f.d3, f.d2, LOM_SLOT(vm));
    VM_PUSH_LOCALVAL(g, 1, r);
}
