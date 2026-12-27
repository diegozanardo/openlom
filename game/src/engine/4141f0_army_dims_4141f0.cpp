#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct ArmyD : ArmyA {
    void army_dims_4141f0(int *a, int *b);
};
void ArmyD::army_dims_4141f0(int *a, int *b)
{
    int w, h;
    int k = EF(int, 136);
    if (k == 0) {
        w = 0x18;
        h = 0x24;
    } else if (k == 1) {
        w = 0xf;
        h = 0x21;
    } else if (k == 2) {
        w = 0xc;
        h = 0x18;
    } else if (k == 3) {
        w = 0xf;
        h = 0xf;
    } else if (k == 4) {
        w = 0x18;
        h = 0xc;
    } else if (k == 5) {
        w = 0x21;
        h = 0xf;
    } else if (k == 6) {
        w = 0x24;
        h = 0x18;
    } else {
        w = 0x21;
        h = 0x21;
    }
    *a = w;
    *b = h;
}
