#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) R452a {
    char p[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char q[0x80 - 0x2c];
    char lom_gap_2[28]; int f80;
};
struct It452a {
    R452a *iter(R452a *prev, int k) __asm__("__ZN5G10Fl11find_4fbe60EP5G10Fei");
};
extern It452a g_5ae974;
int __stdcall city_tu_452a50(int key)
{LOM_UNSHIFTED("src/eng/452a50_city_tu_452a50.cpp: view parted flow: T:A6@src/eng/41a7d0_army_vslot6_41a7d0.cpp + 0x0 as T:R452a@src/eng/452a50_city_tu_452a50.cpp");
    for (R452a *r = g_5ae974.iter(0, 3); r != 0; r = g_5ae974.iter(r, 3)) {
        if (r->f80 == key)
            return r->f28;
    }
    return -1;
}
