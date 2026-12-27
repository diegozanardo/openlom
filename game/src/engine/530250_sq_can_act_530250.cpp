#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct D2Ac : ArmyC {
    int f420970() __asm__("__ZN4Self14army_tu_420970Ev");
    void f4117f0(int z) __asm__("__ZN5ArmyH14army_tu_4117f0Ej");
};
struct D2Se {
    void f415170(ArmyC *a, int v) __asm__("__ZN5ArmyU14army_tu_415170EPS_j");
};
struct D2Zs {
    char p00[0x2e8];
    int f2e8;
    int *f52d240() __asm__("__ZN4G12Z7f52d240Ev");
    int f52d190() __asm__("__ZN5G12Z57f52d190Ev");
    int sq_can_act();
};
int D2Zs::sq_can_act()
{
    int *u;
    int v;
    int r;
    if (f2e8 == 3)
        return 1;
    u = f52d240();
    if (u == 0)
        return 0;
    v = f52d190();
    if (v == 0)
        v = -1;
    ArmyC tmp;
    ((D2Se *)u)->f415170(&tmp, v);
    r = ((D2Ac *)&tmp)->f420970();
    ((D2Ac *)&tmp)->f4117f0(0);
    return r;
}
