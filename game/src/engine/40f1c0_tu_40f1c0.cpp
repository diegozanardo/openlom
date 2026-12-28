#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/lp64.h"
int G1CListC::f40f1c0(ArmyA *a, unsigned mask, int unused, int key)
{
    G1CNodeC *n = head;
    while (n != 0) {
        if (n->c18 == key) {
            int i = 0;
            if (0 < a->unit_count) {
                Slot4c *s = a->slots;
                do {
                    if ((mask & (1 << i)) != 0 && s->w[(14)] == n->f04)
                        return i;
                    i++;
                    s++;
                } while (i < a->unit_count);
            }
        }
        n = LOM_I2P(G1CNodeC *, n->f4c);
    }
    return -1;
}
