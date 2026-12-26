#include "../../include/lom/unit.h"
extern int g_5cc9d4;
struct G11Q { char pad[0x10]; int w10; };
struct G11Ch {
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int v7() = 0;
    virtual int v8() = 0;
    virtual int v9() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
    char pad[0x30 - 4];
    char lom_gap_0[44]; unsigned w30;
    char lom_gap_1[4]; char pad2[0x538 - 0x34];
    char lom_gap_2[796]; int w538;
    int f419460() __asm__("__ZN5ArmyF16army_flag_419460Ev");
    G11Q *f4102e0(int *) __asm__("__ZN8G1CArmyC7f4102e0EPi");
    int chk_51c170();
};
int G11Ch::chk_51c170()
{
    int c = g_5cc9d4;
    if (v15() != c)
        return 0;
    if (f419460())
        return 0;
    if (w538 >= 0)
        return 0;
    if (w30 & 0x241082)
        return 0;
    int loc;
    G11Q *q = f4102e0(&loc);
    if (q && !(q->w10 & 1))
        return 0;
    return 1;
}
