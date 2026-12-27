#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c5.h"
#include "../../include/lom/lp64.h"
void __cdecl op_npaintelevation(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    float fa, jf;
    int ji, b, d;
    GameScript *g = vm;
    ScriptValue v = ((W2c2VM *)g)->pop_raise_inline();
    if (script_value_decode(&v, (int *)&jf, &ji, &fa)) {
        v = ((W2c2VM *)g)->pop_raise_inline();
        if (script_value_decode(&v, &b, &ji, &jf)) {
            VM_POP_INTO(g, v);
            if (script_value_decode(&v, LOM_SLOT_ADDR(vm), &ji, &jf)) {
                VM_POP_INTO(g, v);
                if (script_value_decode(&v, &d, &ji, &jf)) {
                    int r = ((W4c5B4a5170 *)g_5ae958)->f4a5170(d, LOM_SLOT(vm));
                    ((W4c5B47fe30 *)g_5aa12c)->f47fe30(r, b, *(int *)&fa);
                    return;
                }
            }
        }
    }
    g->throw_error(0xe);
}
