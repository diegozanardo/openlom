#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b4.h"
void __cdecl op_getspelldefdata(GameScript *vm)
{
    int field;
    int id;
    ScriptValue a = vm->pop_inline();
    switch (a.tag & 0xff) {
    case 1: field = a.i; break;
    case 2: field = a.i >> 8; break;
    case 4: field = (int)a.f; break;
    default: vm->throw_error(0xe); return;
    }
    a = vm->pop_inline();
    if (!vmc_dec_int(&a, &id)) {
        vm->throw_error(0xe);
        return;
    }
    {
        W4b4SpellDef *d = W4B4_SPELLS->f4efe80(id);
        if (d == 0) {
            vm->set_error_message(g_57321c);
            return;
        }
        d->f4f1330(vm, field);
    }
}
