#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern int g_5d2ed0, g_5d2ed4, g_5d2ed8, g_5d2edc, g_5d2ee0, g_5d2ee4; extern long g_5a7b78;
struct CS {
    int *a(int) __asm__("__ZN3Map14loc_first_armyEi");
    int b(int, int) __asm__("__ZN3Map20loc_find_id_of_classEii");
};
struct O {
    void m(long, int) __asm__("__ZN6List3c14list_tu_40cb30Eli");
};
extern CS g_5ae958;
extern O g_5aeea0;
extern int g_5ae9c0;
void __stdcall army_helper_51f320(char *p)
{LOM_UNSHIFTED("src/eng/417930_army_tu_417930.cpp: view parted type: A:__Z18army_helper_51f320Pc:0 + 0x0 as T:E7@src/eng/417930_army_tu_417930.cpp");
    g_5d2ed4 = ( lom_cld ( 8 , & PF(p, int, 80 ) ));
    int e = PF(p, int, 2204);
    if (e < 0 || e >= g_5ae9c0) {
        g_5d2ed8 = -1;
        g_5d2edc = -1;
        g_5d2ee0 = -1;
        g_5d2ee4 = -1;
    } else {
        int *q = g_5ae958.a(e);
        if (q == 0)
            g_5d2ed8 = -1;
        else
            g_5d2ed8 = lom_cld(8, &(q[(20)]));
        g_5d2edc = g_5ae958.b(PF(p, int, 2204), 3);
        g_5d2ee0 = g_5ae958.b(PF(p, int, 2204), 2);
        g_5d2ee4 = g_5ae958.b(PF(p, int, 2204), 1);
    }
    g_5d2ed0 = 0x12;
    g_5aeea0.m(g_5a7b78, PF(p, int, 2212));
    PF(p, int, 2212) = -1;
}
