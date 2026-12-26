#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G2rEnt {
    char p[0x48];
    char lom_gap_0[72]; int f48;
};
struct G2rW {
    G2rEnt *f482ac0(int id, int flag) __asm__("__ZN9GameState4findEii");
};
extern G2rW g_5aa12c;
struct __attribute__((aligned(8))) G2rSl {
    int f0; char lom_gap_0[4]; int  f4; char lom_gap_1[4]; int  f8; char lom_gap_2[4]; int  fc; char lom_gap_3[4]; int  f10;
    int spell_slot_has_ent_4552b0(int id);
};
int G2rSl::spell_slot_has_ent_4552b0(int id)
{
    G2rEnt *e = g_5aa12c.f482ac0(id, 1);
    if (e == 0)
        return 0;
    int v = e->f48;
    if (f0 == v)
        return 1;
    if (f4 == v)
        return 1;
    if (f8 == v)
        return 1;
    if (fc == v)
        return 1;
    return f10 == v;
}
