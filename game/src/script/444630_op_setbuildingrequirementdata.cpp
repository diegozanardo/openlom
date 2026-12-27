#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_setbuildingrequirementdata(GameScript *vm)
{
    int val, k;
    {
        ScriptValue a = vm->pop_inline();
        if (!og_dec_fixed(&a, &val)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = vm->pop_inline();
        if (!vmc_dec_int(&b, &k)) {
            vm->throw_error(0xe);
            return;
        }
    }
    OgM *o;
    if (fetch_4442d0(vm, &o)) {
        switch (k) {
        case 0: OG_FLD(o, 0x10) = val; return;
        case 2: OG_FLD(o, 0x14) = val; return;
        case 3: OG_FLD(o, 0x18) = val; return;
        case 4: OG_FLD(o, 0xc) = val; return;
        default:
            vm->set_error_message(g_555b78);
            return;
        }
    }
}
