#include "../../include/lom/unit.h"
#include "../frozen/be5cc56b301858bb.h"
struct G1AQ {
    void f4193e0(int) __asm__("__ZN5ArmyH14army_tu_4193e0Ei");
    void f41efa0(int) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
};
int __stdcall army_attack_gate_4019f0(Entity *a, Entity *b, int dir)
{
    if (PF(a, int, 136) != dir) {
        ((G1AQ *)a)->f4193e0(dir);
        return 0;
    }
    if ((b->flags & 0x10) != 0) {
        if (PF(b, int, 2192) < PF(b, int, 2196)) {
            int d = (PF(a, int, 136) - PF(b, int, 136)) & 7;
            if (d > 4)
                d = 8 - d;
            if (d >= 2 && PF(b, int, 2192) + 1 < PF(b, int, 2196)) {
                ((G1AQ *)a)->f41efa0(2);
                return 0;
            }
        }
    }
    return 1;
}
