extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272,276,280,292,296,300,304,308,312,316,320,348,352,356,368,372,376,380,384,388,392,396,424,428,432,444,448,452,456,460,464,468,472,500,504,508,520,524,528,532,536,540,544,548,576,580,584,596,600,604,608,612,616,620,624,652,656,660,672,676,680,684,688,692,696,700,728,732,736,748,752,756,760,764,768,772,776,804,808,812,824,828,832,836,840,844,848,852,880,884,888,900,904,908,912,916,920,924,928,956,960,964,976,980,984,988,992,996,1000,1004,1032,1036,1040,1052,1056,1060,1064,1068,1072,1076,1080,1108,1112,1116,1128,1132,1136,1140,1144,1148,1152,1156,1184,1188,1192,1204,1208,1212,1216,1220,1224,1228,1232,1260,1264,1268,1280,1284,1288,1292,1296,1300,1304,1308,1336,1340,1376,1380,1384,1388,1392,1396,1400,1404,1408,1412,1416,1420,1424,1436,1456,1460,1496};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916,920};
static const int lom_cv1[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
static const int lom_cs1[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g12bt.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
#ifdef __LP64__
#define LOM_SLOTID(a, j) (*(int *)((char *)(a) + LOM_USLOTF(j, 0xe4)))
#else
#define LOM_SLOTID(a, j) ((a)[((j) + 3) * 0x13])
#endif
struct Ent4f2470 {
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
    char p04[0x18];
    char lom_gap_0[24]; int f1c;
    char lom_gap_1[4]; char p20[8];
    char lom_gap_2[8]; int f28;
    char lom_gap_3[4]; char p2c[4];
    char lom_gap_4[4]; unsigned f30;
    char lom_gap_5[4]; char p34[0x14];
    char lom_gap_6[20]; int f48;
    char lom_gap_7[4]; int f4c;
    char lom_gap_8[4]; int f50;
    char lom_gap_9[4]; char p54[0x10];
    char lom_gap_10[8]; int f64;
    char lom_gap_11[4]; int f68;
    char lom_gap_12[4]; int f6c;
    char lom_gap_13[4]; int f70;
    char lom_gap_14[4]; int f74;
    char lom_gap_15[4]; unsigned char f78;
    int f420560() __asm__("__ZN4Self14army_tu_420560Ev");
    void f41efa0(int) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
    int f506110(Ent4f2470 *) __asm__("__ZN5G11Ah24army_flag29_clear_506110EP5G11Ag");
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
};
struct Sub4f2470 {
    void f4010d0(Ent4f2470 *) __asm__("__ZN9Obj4010d016army_init_4010d0EP6Entity");
};
struct __attribute__((aligned(8))) A4f2470 {
    char p00[0x20];
    char lom_gap_0[32]; int f20;
    char lom_gap_1[4]; char p24[0x28];
    char lom_gap_2[8]; int f4c;
    char lom_gap_3[4]; int f50;
};
struct Pool4f2470 {
    A4f2470 *f4efe80(int) __asm__("__ZN1T12cls4_get_recEi");
};
struct Cmb4f2470 {
    Ent4f2470 *f485080(int, int) __asm__("__ZN9GameState11lookup_armyEii");
    Ent4f2470 *f44c0c0(int, int *) __asm__("__lom_abi_b4127da079");
    int f47c9e0(int) __asm__("__ZN1S1fEi$75dd1d66");
};
struct __attribute__((aligned(8))) P4f2470 {
    int f00; char lom_gap_0[4]; int  f04; char lom_gap_1[4]; int  f08; char lom_gap_2[4]; int  f0c; char lom_gap_3[4]; int  f10; char lom_gap_4[4]; int  f14; char lom_gap_5[4]; int  f18; char lom_gap_6[4]; int  f1c; char lom_gap_7[4]; int  f20; char lom_gap_8[4]; int  f24; char lom_gap_9[4]; int  f28; char lom_gap_10[4]; int  f2c; char lom_gap_11[4]; int  f30; char lom_gap_12[4]; int  f34; char lom_gap_13[4]; int  f38;
    int army_helper_4f2470();
};
extern Pool4f2470 g_5aee6c;
extern Cmb4f2470 g_5aa12c;
extern GameScript *g_5a7b78;
extern P4f2470 g_584c1c;
extern int g_584ca0;
extern Rec400 g_5a8078[];
extern int g_5a7bf4, g_5a7bf8, g_5a7be4, g_5a7be8, g_5a7d6c, g_5a7d70;
int P4f2470::army_helper_4f2470()
{
    int o1, o2;
    A4f2470 *a = g_5aee6c.f4efe80(f00);
    Ent4f2470 *b = g_5aa12c.f485080(f24, 0x2f);
    if (g_5a8078[g_5a7d8c].f0 != 3) {
        int v = f34;
        if (v >= 0) {
            if (b != 0) {
                if (f28 < 0 || f28 >= b->f4c || LOM_SLOTID((int *)(ArmyA *)b, f14) != v)
                    b = 0;
            }
            if (b == 0) {
                b = g_5aa12c.f44c0c0(v, &o1);
                if (b != 0) {
                    lom_cst(8, &(f24),  (lom_cld(8, &(b->f28))));
                    lom_cst(8, &(f28),  (o1));
                }
            }
        }
        Ent4f2470 *c = g_5aa12c.f485080(f0c, 0x2f);
        int w = f18;
        if (w >= 0) {
            if (c != 0) {
                int x = f14;
                if (x < 0 || x >= c->f4c || LOM_SLOTID((int *)(ArmyA *)c, x) != w)
                    c = 0;
            }
            if (c == 0) {
                c = g_5aa12c.f44c0c0(w, &o2);
                if (c != 0) {
                    lom_cst(8, &(f0c),  (lom_cld(8, &(c->f28))));
                    lom_cst(8, &(f14),  (o2));
                }
            }
        }
    }
    if (b == 0 || a == 0)
        return 0;
    g_584c1c = *this;
    g_5a7b78->exec_checked(a->f4c, LOM_SVSTORED(a->f50), 0);
    if (b->f48 == g_5a7d90[g_5a7d8c].f0 && (b->f30 & 0x20) != 0 && g_584ca0 == 0) {
        if (*(int *)((char *)&g_584ae8 + g_5a7d8c * 0x400 + (146212)) != 3)
            ((G12Bt *)&g_5a7d90[g_5a7d8c])->f52bd30(0);
        g_584ae8.ui_state(1);
        g_584ae8.ui_state(0);
        if (g_5a8078[g_5a7d8c].f0 != 3)
            g_5a7b78->exec_checked(g_5a7bf4, LOM_GPAY(g_5a7bf8), 0);
    }
    b->f64 = lom_cld(8, &(a->f20));
    int *pt = &b->f68;
    int t = *pt;
    if (t != 0x16 && t != 4 && t != 0x18) {
        if (t != 0x19)
            goto join;
        Ent4f2470 *d = g_5aa12c.f485080(f0c, 0x2f);
        if (d != 0) {
            d->f78 &= 0xef;
            if (g_5aa12c.f47c9e0(b->f48) != 0 && d->f407d50() == 0 && b->f506110(d) != 0) {
                lom_cst(8, &(b->f6c),  (lom_cld(8, &(d->f28))));
                lom_cst(8, &(b->f74),  (lom_cld(8, &(d->f28))));
                lom_cst(8, &(b->f70),  (lom_cld(8, &(d->f1c))));
                lom_cst(8, &(*pt),  (2));
                goto join;
            }
        }
    }
    ((Sub4f2470 *)pt)->f4010d0(b);
join:
    if (b->f420560() != 0) {
        b->f41efa0(2);
        b->v11();
        return 1;
    }
    if (g_5577c8 == b->f48) {
        if (*pt == 0x18 || *pt == 0x19)
            g_5a7b78->exec_checked(g_5a7be4, LOM_GPAY(g_5a7be8), 0);
        GameScript *vm = (GameScript *)g_5a7b78;
        int bv = b->f28;
        VM_PUSH_LOCALVAL(vm, 1, bv);
        g_5a7b78->exec_checked(g_5a7d6c, LOM_GPAY(g_5a7d70), -1);
    }
    return 1;
}
