#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Je {
    char p[0xe8];
    char lom_gap_0[76]; int ve8;
    char q[1000 - 0xec];
char lom_gap_1[28]; };
struct G11Tb {
    int f0;
    int count;
    G11Je *tab;
};
extern G11Tb g_5cd2ec;
struct __attribute__((aligned(8))) G11Js {
    int w[19];
char lom_gap_0[44]; };
struct __attribute__((aligned(8))) G11Ja {
    char p[0x4c];
    char lom_gap_0[76]; int n;
    char lom_gap_1[4]; char q[0xc4 - 0x50];
    char lom_gap_2[108]; G11Js slots[15];
    int army_slot_min_e8_507200();
};
int G11Ja::army_slot_min_e8_507200()
{
    int c = n;
    int r = 99999;
    if (0 < c) {
        G11Js *s = slots;
        do {
            int id = s->w[0];
            G11Je *e;
            if (id < 0 || id >= g_5cd2ec.count || g_5cd2ec.tab == 0)
                e = 0;
            else
                e = &g_5cd2ec.tab[id];
            if (e != 0 && e->ve8 < r)
                r = e->ve8;
            s++;
            c--;
        } while (c != 0);
    }
    return r;
}
