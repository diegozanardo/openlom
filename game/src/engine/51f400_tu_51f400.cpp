#include "../../include/lom/unit.h"
extern int g_5d2ed0, g_5d2ed4, g_5a7b78;
struct O51f400 {
    void m(long, int) __asm__("__ZN6List3c14list_tu_40cb30Eli");
};
extern O51f400 g_5aeea0;
struct __attribute__((aligned(8))) P51f400 {
    char p[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char q[0x550 - 0x2c];
    char lom_gap_2[808]; int f550;
};
void __stdcall tu_51f400(P51f400 *p)
{
    int t = p->f28;
    g_5d2ed0 = 0x13;
    g_5d2ed4 = t;
    int u = p->f550;
    long g = *(long *)&g_5a7b78;
    g_5aeea0.m(g, u);
}
