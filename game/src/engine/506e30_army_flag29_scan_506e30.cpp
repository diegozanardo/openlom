#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Ea {
    int pad0;
    char lom_gap_0[4]; int cls;
    char lom_gap_1[4]; char p08[0x48 - 8];
    char lom_gap_2[64]; int owner;
    char lom_gap_3[4]; char p4c[0x5b4 - 0x4c];
    char lom_gap_4[840]; int f5b4;
    char p5b8[0x5cc - 0x5b8];
    int mask;
    unsigned f506100() __asm__("__ZN5G11Af18army_flag29_506100Ev");
    void f506fb0(int x) __asm__("__ZN5G11Ha25army_flag29_spread_506fb0Ei");
    int f4c1c50() __asm__("__ZN5G8Ent7f4c1c50Ev");
};
struct G11Eb {
    G11Ea *f4f6000(int i) __asm__("__ZN11EntityTable3getEi");
};
struct G11Ec {
    G11Ea *f482ac0(int a, int b) __asm__("__ZN9GameState4findEii");
};
extern int g_5ae98c;
extern int g_5ae998;
extern G11Eb g_5ae974;
extern G11Ec g_5aa12c;
struct __attribute__((aligned(8))) G11Ed {
    char p[0x15a8];
    char lom_gap_0[328]; int owner;
    void army_flag29_scan_506e30();
};
void G11Ed::army_flag29_scan_506e30()
{
    int hi = g_5ae98c;
    int o = owner;
    for (int i = g_5ae998; i <= hi; i++) {
        G11Ea *a = g_5ae974.f4f6000(i);
        if (a != 0 && a->cls == 0 && a->owner == o && a->f506100() != 0) {
            a->mask = 0xffff;
            a->f506fb0(0);
            if (a->f4c1c50() != 0) {
                G11Ea *b = g_5aa12c.f482ac0(a->f5b4, 0);
                if (b != 0)
                    b->mask = a->mask;
            }
        }
    }
}
