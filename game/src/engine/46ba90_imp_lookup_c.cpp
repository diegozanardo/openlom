#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G3CImpRec {
    char p[0xc];
    char lom_gap_0[4]; int v;
};
struct G3CImpReg {
    G3CImpRec *f492760(int) __asm__("__ZN8G6ImpArr7f492760Ei");
};
extern G3CImpReg g_5a7b50;
struct __attribute__((aligned(8))) G3CImpKey {
    int id;
    int imp_lookup_c();
};
int G3CImpKey::imp_lookup_c()
{
    G3CImpRec *r = g_5a7b50.f492760(id);
    if (r == 0)
        return 0;
    return r->v;
}
