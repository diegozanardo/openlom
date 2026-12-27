#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
#include "../../include/lom/types/army_unit.h"
struct G1BEnt : ArmyUnit {};
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern EntityTable g_5ae974;
extern Map g_5ae958;
extern int g_5ae98c, g_5ae998;
extern float g_54d38c;
struct __attribute__((aligned(8))) G1BT : Map {
    int combat_pick_target_dir_40a0e0(G1BEnt *a);
};
int G1BT::combat_pick_target_dir_40a0e0(G1BEnt *a)
{LOM_UNSHIFTED("src/eng/40a0e0_combat_pick_target_dir_40a0e0.cpp: view parted type: V:__ZN4G1BT29combat_pick_target_dir_40a0e0EP6G1BEnt:e:54437@src/eng/40a0e0_combat_pick_target_dir_40a0e0.cpp + 0x0 as T:G1BEnt@src/eng/40a0e0_combat_pick_target_dir_40a0e0.cpp");
    int seen[8];
    int lo = g_5ae998;
    int hi = g_5ae98c;
    memset(seen, 0, sizeof(seen));
    int bestCnt = 0;
    int best = -1;
    int total = 0;
    int cnt;
    int x, y;
    for (int i = lo; i <= hi; i++) {
        ArmyUnit *e = g_5ae974.get_army(i);
        if (e != 0 && e->class_id == 0 && e->owner != a->owner && e->f407d50() == 0) {
            total++;
            if (g_5ae958.euclid(a->location, e->location) <= g_54d38c) {
                cnt = 1;
                int d = g_5ae958.direction(a->location, e->location);
                if (seen[d] == 0) {
                    seen[d] = 1;
                    for (int k = 0; k < 0x19; k++) {
                        int loc = combat_neighbour_cell_409f70(a->location, d, k, &x, &y);
                        if (loc != -1 && x >= 0 && x < lw && y >= 0 && y < lh) {
                            ArmyUnit *o = loc_find_of_class_2(loc, 0);
                            if (o != 0 && o->f407d50() == 0 && o->owner == e->owner)
                                cnt++;
                        }
                    }
                    if (best == -1) {
                        best = lom_cld(8, &(e->id));
                        bestCnt = cnt;
                    } else if (bestCnt < cnt) {
                        best = lom_cld(8, &(e->id));
                        bestCnt = cnt;
                    }
                }
            }
        }
    }
    if (best != -1 && (bestCnt * 100) / total < 0xf)
        best = -1;
    return best;
}
