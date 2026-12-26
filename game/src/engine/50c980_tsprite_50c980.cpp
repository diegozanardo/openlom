#include "../../include/lom/unit.h"
struct T50c980 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16(int *);
    char p[0x30 - 4];
    char lom_gap_0[44]; unsigned flags;
    char lom_gap_1[4]; char q[0x54 - 0x34];
    char lom_gap_2[32]; int f54;
    int a() __asm__("__ZN1T17tsprite_all_readyEv");
    unsigned tsprite_50c980();
};
unsigned T50c980::tsprite_50c980()
{
    int r[5];
    if (f54 < 0)
        return 0;
    if (!a())
        return 0;
    if (!(flags & 8)) {
        flags &= ~0x10;
        if (v16(r)) {
            if (r[0] > 0 || r[1] > 0 || r[2] > 0 || r[3] > 0 || r[4] > 0)
                flags |= 0x10;
        }
        flags |= 8;
    }
    return (flags >> 4) & 1;
}
