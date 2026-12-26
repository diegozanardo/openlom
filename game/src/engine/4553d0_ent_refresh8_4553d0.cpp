#include "../../include/lom/unit.h"
struct G2rE {
    void f50cff0() __asm__("__ZN7T50cff017tsprite_tu_50cff0Ev");
};
struct G2rReg {
    G2rE *f4b0ee0(int id) __asm__("__ZN4G7Ar7f4b0ee0Ei");
};
extern G2rReg g_5cd304;
struct G2rDef {
    char p[0x1c];
    void f523160() __asm__("__ZN4D2Ri8release5Ev");
};
struct G2rTab {
    int f0;
    int n;
    G2rDef *d;
};
extern G2rTab g_5cd2ec;
struct __attribute__((aligned(8))) G2rIds {
    int a[10];
    int u;
    char lom_gap_1[4]; int d1;
    char lom_gap_2[4]; int d2;
    void ent_refresh8_4553d0();
};
static __inline G2rDef *defof(int id)
{
    if (id < 0 || id >= g_5cd2ec.n || g_5cd2ec.d == 0)
        return 0;
    return (G2rDef *)((char *)g_5cd2ec.d + ((lom_ix(id * 1000) - 0) / 1000 * 1104 + 0));
}
void G2rIds::ent_refresh8_4553d0()
{
    G2rE *e;
    e = g_5cd304.f4b0ee0(a[0]);
    if (e)
        e->f50cff0();
    e = g_5cd304.f4b0ee0(a[(2)]);
    if (e)
        e->f50cff0();
    e = g_5cd304.f4b0ee0(a[(4)]);
    if (e)
        e->f50cff0();
    e = g_5cd304.f4b0ee0(a[(6)]);
    if (e)
        e->f50cff0();
    e = g_5cd304.f4b0ee0(a[(8)]);
    if (e)
        e->f50cff0();
    G2rDef *d = defof(d1);
    if (d)
        d->f523160();
    d = defof(d2);
    if (d)
        d->f523160();
}
