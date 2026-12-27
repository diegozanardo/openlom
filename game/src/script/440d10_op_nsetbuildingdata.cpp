#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_nsetbuildingdata(GameScript *vm)
{
    ScriptValue val = vm->pop_inline();
    if ((val.tag & 0xff) != 0) {
        int n;
        {
            ScriptValue w = vm->pop_inline();
            if (!vmc_dec_int(&w, &n)) {
                vm->throw_error(0xe);
                return;
            }
        }
        OgB *b;
        if (fetch_4409e0(vm, &b))
            ((OgGS *)&g_state)->f440c00(OG_FLD(b, 80), n, val);
    }
}
