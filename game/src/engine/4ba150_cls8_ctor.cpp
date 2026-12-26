#include "../../include/lom/unit.h"
extern int g_584484;
struct K8Base {
    ~K8Base(); virtual void scalar_dtor_slot(unsigned);
    virtual void v1();
    K8Base() __asm__("__ZN7Holder6C2Ev");
    int class_id;
    char lom_gap_0[4]; char p08[0x30 - 0x08];
    char lom_gap_1[40]; unsigned flags;
    char lom_gap_2[4]; char p34[0x44 - 0x34];
    char lom_gap_3[16]; int f44; int  f48; int  f4c; int  f50; int  f54;
};
struct K8Cls : K8Base {
    K8Cls();
    virtual void v1();
};
K8Cls::K8Cls()
{
    g_584484 += 0x58;
    f44 = -1;
    flags |= 2;
    lom_cst(8, &(class_id),  (8));
    f48 = 0;
    f4c = -1;
    f50 = 0;
    f54 = -1;
}
