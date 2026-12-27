#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl cancastspell_q(GameScript *vm)
{
    ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
    int sp, fx;
    float ff;
    if (!script_value_decode(&a, &sp, &fx, &ff)) {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx)) {
        OgReq q;
        q.w[0] = sp;
        q.w[( 18 )] = ( lom_cld ( 8 , & OG_FLD(u, 80 ) ));
        q.w[(20)] = idx;
        if (((OgUnitR *)u)->f41cdf0(&q)) {
            ScriptValue v;
            v.tag = 1;
            v.i = -1;
            if (vm->sp != 0) {
                int n = vm->sp - 1;
                vm->sp = n;
                vm->stack[n] = v;
            } else {
                vm->throw_error(3);
            }
        } else {
            ScriptValue v;
            v.tag = 1;
            v.i = 0;
            if (vm->sp != 0) {
                int n = vm->sp - 1;
                vm->sp = n;
                vm->stack[n] = v;
            } else {
                vm->throw_error(3);
            }
        }
    }
}
