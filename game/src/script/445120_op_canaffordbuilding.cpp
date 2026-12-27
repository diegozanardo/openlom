#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
struct OgBp {
};
void __cdecl canaffordbuilding_q(GameScript *vm)
{LOM_UNSHIFTED("src/vm/445120_op_canaffordbuilding.cpp: view parted flow: V:__Z19canaffordbuilding_qP10GameScript:b:58897@src/vm/445120_op_canaffordbuilding.cpp + 0x0 as T:T44ede0@src/eng/44ede0_city_tu_44ede0.cpp"); LOM_UNSHIFTED("src/vm/445120_op_canaffordbuilding.cpp: view parted flow: V:__Z19canaffordbuilding_qP10GameScript:city:58267@src/vm/445120_op_canaffordbuilding.cpp + 0x0 as T:B13@src/eng/43e910_bldg_tu_43e910.cpp");
    int a, adj, c, id;
    lom_iptr t;
    {
        ScriptValue s = vm->pop();
        int f; float g;
        if (!script_value_decode(&s, &a, &f, &g)) goto bad;
    }
    {
        ScriptValue s = vm->pop();
        float g; int f;
        if (!script_value_decode(&s, &adj, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue s = vm->pop();
        float g; int f;
        if (!script_value_decode(&s, &c, (int *)&g, (float *)&f)) goto bad;
    }
    {
        ScriptValue s = vm->pop();
        float g; int f;
        if (!script_value_decode(&s, &id, (int *)&g, (float *)&f)) goto bad;
    }
    {
        Entity *city = g_state.find(id, 2);
        if (city != 0) {
            if (adj < 0)
                adj = *(short *)((char *)city + (170));
            Entity *l = city->get_link();
            if (city->bldg_tu_445830(&t, adj, c, a, l) != 0) {
                vm->push(1, LOM_SVN(-1));
                return;
            }
        } else if (id != -1) {
            Entity *sp = g_state.find(id, 1);
            if (sp != 0) {
                int x;
                if (((OgSp *)sp)->f50f7b0(&x) != 0) {
                    int k = g_5ae974.f452a50(x);
                    if (k != -1) {
                        Entity *b = g_state.find(k, 3);
                        if (b != 0 && sp->get_link() == b->get_link()) {
                            lom_iptr t2 = 0;
                            Entity *l = b->get_link();
                            if (b->city_tu_44ede0(&t2, c, a, l) != 0) {
                                VM_PUSH_LOCALVAL(vm, 1, -1);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, 0);
    return;
bad:
    vm->throw_error(0xe);
    vm->set_error_message(g_5567d8);
}
