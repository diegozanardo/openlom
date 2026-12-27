#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/uslot.h"
#ifdef __LP64__
#define LOM_SLOTID(a, j) (*(int *)((char *)(a) + LOM_USLOTF(j, 0xe4)))
#else
#define LOM_SLOTID(a, j) ((a)[((j) + 3) * 0x13])
#endif
struct __attribute__((aligned(8))) Obj4efeb0 {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char p2c[0x4c - 0x2c];
    int w[1];
};
struct RQ4efeb0 {
    Obj4efeb0 *f52d240() __asm__("__ZN4G12Z7f52d240Ev");
    int f52c8a0() __asm__("__ZN5G12Z77f52c8a0Ev");
};
extern int g_584c58;
extern int g_584c64;
extern int g_584c68;
extern int g_584c6c;
extern int g_584c78;
extern int g_584c7c;
extern int g_584c80;
extern int g_584c8c;
extern int g_584c90;
struct __attribute__((aligned(8))) C4efeb0 {
    char p00[0xc];
    char lom_gap_0[12]; int kind;
    char lom_gap_1[4]; char p10[0x48 - 0x10];
    char lom_gap_2[28]; int f48;
    int cls4_tu_4efeb0();
};
int C4efeb0::cls4_tu_4efeb0()
{
    Obj4efeb0 *o = ((RQ4efeb0 *)&g_5a7d90[g_5a7d8c])->f52d240();
    if (o == 0)
        return 0;
    int idx = ((RQ4efeb0 *)&g_5a7d90[g_5a7d8c])->f52c8a0();
    if (idx < 0)
        return 0;
    g_584c58 = f48;
    g_584c78 = g_5a7d90[g_5a7d8c].f0;
    int w = o->f28;
    g_584c80 = idx;
    g_584c7c = w;
#ifdef __LP64__
    g_584c8c = ( lom_cld ( 8 , & LOM_SLOTID(o, idx)) ) ;
#else
    g_584c8c = PF(o, int, (idx + 3) * 0x4c);
#endif
    g_584c90 = -1;
    switch (kind) {
    case 3:
        g_res.ui_state(1);
        g_584c64 = g_584c7c;
        g_584c68 = g_584c7c;
        g_584c6c = g_584c80;
        g_res.cls4_tu_4f07c0(&g_584c58);
        g_res.ui_state(0);
        return 1;
    case 0:
        g_res.ui_state(2);
        return 1;
    case 1:
    case 2:
        g_res.ui_state(3);
        return 1;
    case 4:
        g_res.ui_state(4);
        return 1;
    }
    return 0;
}
