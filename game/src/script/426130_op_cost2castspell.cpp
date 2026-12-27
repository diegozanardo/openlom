#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_cost2castspell(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int sp;
    if (!vmc_dec_int(&a, &sp)) {
        vm->raise_error(0xe);
        return;
    }
    EngUnit *u;
    int idx;
    if (fetch_unit2(vm, &u, &idx)) {
        OgReq q;
        q.w[0] = sp;
        q.w[( 18 )] = ( lom_cld ( 8 , & OG_FLD(u, 80 ) ));
        q.w[(20)] = idx;
        int r = ((OgUnitR *)u)->f41cf40(&q);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
