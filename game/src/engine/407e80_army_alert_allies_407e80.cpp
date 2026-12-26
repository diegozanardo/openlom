#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/army_unit.h"
extern Entity *g_5787b0;
struct ArmyH : ArmyA {
    void army_alert_allies_407e80();
};
void ArmyH::army_alert_allies_407e80()
{
    int buf[30];
    int n2;
    if (g_5787b0 != 0 && PF(g_5787b0, int, 224) == id && PF(g_5787b0, char, 232) != 0) {
        int n = ((ArmyUnit *)this)->army_collect_group_407d90(buf);
        if (n > 0) {
            int *p = buf;
            do {
                Entity *e = g_state.find(*p, 0);
                if (e != 0) {
                    lom_cst(8, &(PF(e, int, 200)),  (0x15));
                    lom_cst(8, &(PF(e, int, 208)),  (lom_cld(8, &(g_5787b0->id))));
                    lom_cst(8, &(PF(e, int, 216)),  (-1));
                    PF(e, unsigned char, 232) &= ~3;
                    lom_cst(8, &(PF(e, int, 240)),  (0));
                }
                p++;
                n--;
            } while (n != 0);
        }
        return;
    }
    int hi = g_state.map.table.max_used;
    for (int i = g_state.map.table.first_dynamic; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0 && ((ArmyUnit *)e)->f407d50() == 0 && ((ArmyUnit *)e)->f420620() == 0 &&
            PF(e, int, 224) == id && PF(e, char, 232) != 0) {
            n2 = ((ArmyUnit *)this)->army_collect_group_407d90(buf);
            if (n2 > 0) {
                int *p = buf;
                do {
                    Entity *f = g_state.find(*p, 0);
                    if (f != 0) {
                        lom_cst(8, &(PF(f, int, 200)),  (0x15));
                        lom_cst(8, &(PF(f, int, 208)),  (lom_cld(8, &(e->id))));
                        lom_cst(8, &(PF(f, int, 216)),  (-1));
                        PF(f, unsigned char, 232) &= ~3;
                        lom_cst(8, &(PF(f, int, 240)),  (0));
                    }
                    p++;
                    n2--;
                } while (n2 != 0);
            }
            return;
        }
    }
}
