#include "../../include/lom/unit.h"
struct G11Hb {
    int f4;
    char lom_gap_0[4]; char pad[0x28 - 8];
    char lom_gap_1[32]; int spr;
    G11Hb() __asm__("__ZN7Holder6C2Ev");
    ~G11Hb(); virtual void scalar_dtor_slot(unsigned);
};
extern int g_5d2d60;
struct G11Ev : G11Hb {
    char lom_gap_0[4]; char p2c[0x44 - 0x2c];
    char lom_gap_1[24]; char f44;
    char p45[3];
    char lom_gap_2[4]; int f48;
    char lom_gap_3[4]; char f4c; char  f4d;
    short f4e;
    char lom_gap_4[4]; int f50; char lom_gap_5[4]; int  f54; char lom_gap_6[4]; int  f58; char lom_gap_7[4]; int  f5c;
    G11Ev(int owner);
    ~G11Ev(); virtual void scalar_dtor_slot(unsigned);
};
G11Ev::G11Ev(int owner)
{
    lom_cst(8, &(f48),  (owner));
    g_5d2d60 += 0x60;
    lom_cst(8, &(f58),  (0));
    f44 = 0;
    f4e = 0;
    lom_cst(8, &(f50),  (0));
    f54 = -1;
    f5c = -1;
    lom_cst(8, &(f4),  (1));
    f4c = -1;
    f4d = 1;
}
