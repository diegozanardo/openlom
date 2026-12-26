#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g12sl.h"
struct G3EUn2 {
    char p[0xc4];
    int f525fc0();
};
struct G3ECmb {
    G3EUn2 *f482ac0(int, int) __asm__("__ZN9GameState4findEii");
};
extern G3ECmb g_5aa12c;
struct G3ESq2 {
    char p[0x18];
    int ids[0x1e][3];
    int squad_mixed_state();
};
int G3ESq2::squad_mixed_state()
{
    int a = 0;
    int b = 0;
    int *p = &ids[0][0];
    int i = 0x1e;
    do {
        G3EUn2 *u = g_5aa12c.f482ac0(*p, 0);
        if (u != 0) {
            if (((G12Sl *)((char *)u + (384)))->f525fc0() == 2)
                a++;
            else
                b++;
        }
        p += 3;
        i--;
    } while (i != 0);
    if (0 < a && 0 < b)
        return 1;
    return 0;
}
