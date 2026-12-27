#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_d.h"
void __cdecl op_moveaway(GameScript *vm)
{
    int a, b;
    {
        ScriptValue v = ((OhVMd *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &a, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = ((OhVMd *)vm)->pop_raise_inline();
        int f; float g;
        if (!script_value_decode(&v, &b, &f, &g)) {
            vm->throw_error(0xe);
            return;
        }
    }
    EngUnit *u;
    if (!fetch_unit(vm, &u)) return;
    int idx = g_state.map.loc_index(b, a);
    int d = g_state.map.direction(idx, ((OhdUnit2 *)u)->location);
    if (d >= 0) {
        int *t = g_5ae970;
        idx = lom_cld(8, &(((OhdUnit2 *)u)->location));
        int p = idx;
        for (int i = 0; i < 10; i++) p = t[d + p * 8];
        if (!((OhdUnit2 *)u)->f420890(p))
            p = ((OhdMapQ *)&g_state.map)->f4a6f60(p, ((OhdUnit2 *)u)->mv);
        if (((OhdUnit2 *)u)->f420890(p)) idx = p;
    }
    if (idx != ((OhdUnit2 *)u)->location) {
        ((OhdUnit2 *)u)->f420b80(idx, 0, -1, -1, -1, 0);
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, 0);
    }
}
