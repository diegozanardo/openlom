#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/nfield.h"
void __cdecl op_buildingmaxlevel(GameScript *vm)
{LOM_UNSHIFTED("src/vm/444990_op_buildingmaxlevel.cpp: view parted flow: V:__Z19op_buildingmaxlevelP10GameScript:c:57758@src/vm/444990_op_buildingmaxlevel.cpp + 0x0 as T:Bldg@src/eng/43de50_bldg_get_f80.cpp");
    int id;
    {
        struct { int f; float g; ScriptValue a; } T;
        T.a = ((OgVM *)vm)->pop_raise_inline();
        if (!script_value_decode(&T.a, &id, &T.f, &T.g)) { vm->throw_error(0xe); return; }
    }
    int res = 3;
    Entity *c = g_state.find(id, 2);
    if (c != 0) {
        int k = ((OgM *)c)->f43de50();
        Entity *p = g_state.find(k, 2);
        Entity *q = g_state.find(k, 3);
        if (p != 0) {
            Entity *b1 = ((OgB *)p)->f43dbb0();
            Entity *b2 = ((OgB *)p)->f43dbd0();
            if (p->get_link() != b1->get_link())
                b1 = 0;
            if (p->get_link() != b2->get_link())
                b2 = 0;
            if (b1 != 0) {
                if (b2 != 0) {
                    int u = (*(int *)((char *)(void *)((lom_iptr)(b1) | 0) + (304)));
                    int w = (*(int *)((char *)(void *)((lom_iptr)(b2) | 0) + (304)));
                    res = u > w ? u : w;
                } else {
                    res = (*(int *)((char *)(void *)((lom_iptr)(b1) | 0) + (304)));
                }
            } else if (b2 != 0) {
                res = (*(int *)((char *)(void *)((lom_iptr)(b2) | 0) + (304)));
            }
        } else if (q != 0) {
            res = (*(int *)((char *)(void *)((lom_iptr)(q) | 0) + (304)));
        }
    }
    VM_PUSH_LOCALVAL(vm, 1, res);
}
