#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
#include "../../include/lom/lp64.h"
extern G1DArtReg g_5cd340;
int __cdecl art_pop_type_428fc0(GameScript *vm, lom_iptr *out)
{
    ScriptValue v = vm->pop_inline();
    unsigned t = v.tag & 0xff;
    if (t == 1) {
    } else if (t == 2) {
        v.i = v.i >> 8;
    } else if (t == 4) {
        v.i = (int)v.f;
    } else {
        vm->throw_error(0xe);
        return 0;
    }
    lom_iptr r = g_5cd340.f427d10(v.i);
    *out = r;
    if (r == 0) {
        vm->set_error_message("no such artifact type");
        return 0;
    }
    return 1;
}
