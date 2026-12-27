#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p3.h"
void __cdecl op_closecitygate(GameScript *vm)
{
    int id;
    ScriptValue v = vm->pop_inline();
    if (!vmc_dec_int(&v, &id)) {
        vm->throw_error(0xe);
        return;
    }
    int a, b, c, d, e;
    ((W4a3B455850 *)g_5ae8e8)->f455850(&a, &b, &c, &d, &e);
    if (id == e)
        ((W4a3B457660 *)g_5ae958)->f457970();
}
