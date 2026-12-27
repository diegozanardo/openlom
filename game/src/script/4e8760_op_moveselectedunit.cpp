#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/direct.h"
void __cdecl op_moveselectedunit(GameScript *vm)
{
    int a, b;
    EngUnit *u;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &b))
        goto bad;
    v = vm->pop_inline();
    if (!vmc_dec_int(&v, &a)) {
    bad:
        vm->throw_error(0xe);
        return;
    }
    if (fetch_unit(vm, &u) && a != b) {
        OutputDebugStringA(g_572acc);
        ((B4e74d0 *)u)->f4e74d0(a, b);
    }
}
