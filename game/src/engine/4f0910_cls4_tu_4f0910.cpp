#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_script.h"
#include "../../include/lom/direct.h"
struct Table4 {
    Entity *find(int k) __asm__("__ZN1T12cls4_get_recEi");
};
struct __attribute__((aligned(8))) GS4 {
    char p[0x482c];
    char lom_gap_0[11140]; Map6 map;
    char p_[0x4d40 - 0x482c - 1];
    char lom_gap_1[372]; Table4 tab;
    int cls4_tu_4f0910(const Arg4 *a);
};
int GS4::cls4_tu_4f0910(const Arg4 *a)
{LOM_UNSHIFTED("src/eng/4f0910_cls4_tu_4f0910.cpp: view parted flow: N:55409:__ZN3GS414cls4_tu_4f0910EPK4Arg4@src/eng/4f0910_cls4_tu_4f0910.cpp + 0x0 as T:A6@src/eng/41a7d0_army_vslot6_41a7d0.cpp");
    int id = map.loc_find_id_of_class(a->f4, 4);
    Entity *k = tab.find(a->f0);
    int r = 0;
    if (k != 0) {
        if (id == -1) {
            Cls4 *c = new Cls4(a);
            if (map.insert_entity(c, c->loc1c) == -1) {
                lom_delete(c);
                OutputDebugStringA("AddSpell failed\r\n");
                return 0;
            }
            c->m5a90(k->cls4_helper_4f0e70());
            c->m5b30(a->f30);
            c->vslot7();
        }
        r = 1;
    }
    return r;
}
