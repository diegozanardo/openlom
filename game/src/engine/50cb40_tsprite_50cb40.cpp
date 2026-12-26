#include "../../include/lom/unit.h"
extern int g_5ccab8;
struct O50cb40 {
    ~O50cb40(); virtual void scalar_dtor_slot(unsigned);
    char p[0x18];
    char lom_gap_0[24]; int f1c;
    char lom_gap_1[4]; char q[0x28 - 0x20];
    char lom_gap_2[8]; int f28;
    char lom_gap_3[4]; char r[4];
    char lom_gap_4[4]; unsigned flags;
    char lom_gap_5[4]; char s[0x48 - 0x34];
    char lom_gap_6[20]; int f48;
};
struct R50cb40 {
    int a, b;
    O50cb40 *p;
};
struct T50cb40 {
    char p1[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char p2[0x28 - 0x20];
    char lom_gap_2[8]; int f28;
    char lom_gap_3[4]; char p3[0x4e - 0x2c];
    char lom_gap_4[32]; short n;
    R50cb40 *recs;
    char p4[4];
    O50cb40 *f58;
    int f5c;
    void tsprite_50cb40(O50cb40 *o);
};
void T50cb40::tsprite_50cb40(O50cb40 *o)
{
    o->flags |= 0x1000000;
    lom_cst(8, &(o->f1c),  (lom_cld(8, &(f1c))));
    lom_cst(8, &(o->f28),  (lom_cld(8, &(f28))));
    f5c = lom_cld(8, &(o->f48));
    int i = g_5ccab8;
    if (i >= 0 && i < n && recs != 0) {
        if (recs[i].p != 0)
            lom_delete(recs[i].p);
        recs[i].p = o;
    } else {
        if (f58 != 0)
            lom_delete(f58);
        f58 = o;
    }
}
