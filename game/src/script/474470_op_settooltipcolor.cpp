#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../frozen/b8f95680a6ec80f6.h"
void __cdecl op_settooltipcolor(GameScript *vm)
{
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &g_5a9edc)) {
            vm->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue w = vm->pop_inline();
        int bb;
        float cc;
        if (!script_value_decode(&w, &g_5a9ed8, &bb, &cc)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue x = vm->pop_inline();
        if (!vmc_dec_int(&x, &g_5a9ed4)) {
            vm->raise_error(0xe);
            return;
        }
    }
}
