#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../frozen/ba8bc24dce8e4a8f.h"
#include "../../include/lom/lp64.h"
void __cdecl op_sendthiefstoleresource(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    struct Fr {
        int a; int  c; int  d;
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
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.fc, &f.f10)) {
        g->throw_error(0xe);
        return;
    }
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, &f.c, (int *)&f.fc, &f.f10)) {
        g->throw_error(0xe);
        return;
    }
    f.v = g->pop_inline();
    if (!script_value_decode(&f.v, &f.d, (int *)&f.fc, &f.f10)) {
        g->throw_error(0xe);
        return;
    }
    ((B508a00_d2 *)g_5aa12c)->f508a00(f.d, f.c, f.a, LOM_SLOT(vm));
}
