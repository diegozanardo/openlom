#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
#include "../../include/lom/types/army_unit.h"
extern EntityTable g_5ae974;
struct __attribute__((aligned(8))) G1BPl {
    char p[0x1d84];
char lom_gap_0[828]; };
extern G1BPl g_5af194[];
struct __attribute__((aligned(8))) G1BT {
    char p00[0x34];
    char lom_gap_0[36]; int f34;
    char lom_gap_1[4]; char p38[8];
    char lom_gap_2[8]; int f40;
    int combat_avg_unit_stat_409550(int a);
};
int G1BT::combat_avg_unit_stat_409550(int a)
{
    int hi = f34;
    int lo = f40;
    int n = 0;
    int sum = 0;
    G1BPl *pl = (a < 0 || a >= 16) ? 0 : &g_5af194[a];
    if (pl == 0)
        return 0;
    if ((char *)pl + 0x15e0 == 0)
        return 0;
    for (int i = lo; i <= hi; i++) {
        ArmyUnit *e = g_5ae974.get_army(i);
        if (e != 0 && e->class_id == 0 && e->f407d50() == 0 && e->owner == a && e->f4205e0() != 0) {
            sum += e->f420600();
            n++;
        }
    }
    if (n == 0)
        return 0;
    return sum / n;
}
