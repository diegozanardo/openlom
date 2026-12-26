#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Cls7 {
    char p04[4];
    char lom_gap_0[4]; int class_id;
    char lom_gap_1[4]; char p08[0x44 - 0x08];
    char lom_gap_2[60]; int f44; char lom_gap_3[4]; int  f48; char lom_gap_4[4]; int  f4c;
    char p50[0x64 - 0x50];
    int f64; int  f68; int  f6c; int  f70; int  f74; int  f78; int  f7c;
    char p80[0x84 - 0x80];
    int f84;
    char lom_gap_5[4]; char p88[0xb8 - 0x88];
    char lom_gap_6[48]; int fb8; char lom_gap_7[4]; int  fbc; char lom_gap_8[4]; int  fc0;
    void cls7_init();
};
void Cls7::cls7_init()
{
    lom_cst(8, &(class_id),  (7));
    lom_cst(8, &(f44),  (-1));
    lom_cst(8, &(f48),  (0));
    f64 = 0;
    f68 = 0;
    f6c = 0;
    f70 = 0;
    f78 = 0;
    f7c = 0;
    f74 = 0;
    f4c = -1;
    lom_cst(8, &(fb8),  (0));
    fbc = 0;
    lom_cst(8, &(fc0),  (0));
    f84 = 0;
}
