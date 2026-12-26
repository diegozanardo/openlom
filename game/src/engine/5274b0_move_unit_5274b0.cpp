extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112,120,128};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272,276,280,292,296,300,304,308,312,316,320,348,352,356,368,372,376,380,384,388,392,396,424,428,432,444,448,452,456,460,464,468,472,500,504,508,520,524,528,532,536,540,544,548,576,580,584,596,600,604,608,612,616,620,624,652,656,660,672,676,680,684,688,692,696,700,728,732,736,748,752,756,760,764,768,772,776,804,808,812,824,828,832,836,840,844,848,852,880,884,888,900,904,908,912,916,920,924,928,956,960,964,976,980,984,988,992,996,1000,1004,1032,1036,1040,1052,1056,1060,1064,1068,1072,1076,1080,1108,1112,1116,1128,1132,1136,1140,1144,1148,1152,1156,1184,1188,1192,1204,1208,1212,1216,1220,1224,1228,1232,1260,1264,1268,1280,1284,1288,1292,1296,1300,1304,1308,1336};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848};
static const int lom_cv1[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
static const int lom_cs1[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
#include "../../include/lom/uslot.h"
extern int g_5a7d8c;
extern int g_5a8078[];
extern int g_5aa7d4;
extern int g_5aadb0;
struct __attribute__((aligned(8))) E4Cn {
    int d[5];
    void f44b490() __asm__("__ZN6G2dRecC1Ev");
    E4Cn() { f44b490(); }
    ~E4Cn() __asm__("__ZN6G2dRecD1Ev");
char lom_gap_0[20]; };
struct __attribute__((aligned(8))) E4Rec {
    char p00[0x20];
    char lom_gap_0[32]; int f20;
    char lom_gap_1[4]; char p24[0x120 - 0x24];
    char lom_gap_2[56]; int f120;
};
struct __attribute__((aligned(8))) E4Un {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char p2c[0x48 - 0x2c];
    char lom_gap_2[28]; int f48;
    char lom_gap_3[4]; char p4c[0x5ac - 0x4c];
    char lom_gap_4[832]; signed char f5ac;
};
struct __attribute__((aligned(8))) E4Cp {
    int w[19];
char lom_gap_0[44]; };
struct __attribute__((aligned(8))) E4Sq {
    char p00[0x4c];
    char lom_gap_0[76]; int cnt;
    int f415430() __asm__("__ZN5ArmyH14army_tu_415430Ev");
    int f4154a0() __asm__("__ZN5ArmyH14army_tu_4154a0Ev");
    void f4e7ea0() __asm__("__ZN4G9Pg7f4e7ea0Ev");
};
extern E4Sq g_5aa78c, g_5aad68;
struct E4Ob {
    virtual void v0(int);
};
struct __attribute__((aligned(8))) E4Ob2 {
    char p00[8];
    char lom_gap_0[8]; int f8;
    char lom_gap_1[4]; char pc[0x10 - 0xc];
    char lom_gap_2[4]; int f10;
    char lom_gap_3[4]; int a14[6];
    char lom_gap_4[24]; int a2c[6];
    char lom_gap_5[24]; int f44;
};
extern "C" E4Ob2 *__cdecl f44b4f0(int k) __asm__("__Z14rec_new_44b4f0i");
struct E4Gl {
    E4Un *f4fbe60(E4Un *prev, int k) __asm__("__ZN5G10Fl11find_4fbe60EP5G10Fei");
};
extern E4Gl g_5ae974;
struct E4Cb {
    E4Un *f44c0c0(int a, int *out) __asm__("__lom_abi_b4127da079");
};
extern E4Cb g_5aa12c;
struct E4Mv {
    int f00;
    char lom_gap_f[4]; int f04;
    char lom_gap_0[4]; char p08[0x14 - 8];
    E4Ob2 *f14;
    char p18[0x20 - 0x18];
    char lom_gap_1[8]; int f20;
    char lom_gap_2[4]; unsigned f24;
    char lom_gap_3[4]; char p28[0x48 - 0x28];
    char lom_gap_4[8]; int f48;
    E4Rec *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    int move_unit_5274b0(int to) __asm__("__ZN4E4Mv16move_unit_5274b0EPS_");
};
int E4Mv::move_unit_5274b0(int to)
{LOM_UNSHIFTED("src/eng/5274b0_move_unit_5274b0.cpp: view unknown step: T:ArmyA@src/eng/415430_army_tu_415430.cpp + 0x0 as T:E4Cp@src/eng/5274b0_move_unit_5274b0.cpp");
    int old = f00;
    E4Rec *r1, *r2;
    f24 |= 8;
    f48 = -1;
    if (to != old) {
        r1 = f521e00();
        if (r1 == 0)
            return 0;
        f00 = to;
        r2 = f521e00();
        if (r2 == 0) {
            f00 = old;
            return 0;
        }
        if (r2->f20 != r1->f20 || r2->f120 != r1->f120) {
            E4Cn cn;
            int v10, v8, tmp;
            if (f14 == 0) {
                v10 = -1;
                v8 = 0;
            } else {
#ifdef __LP64__
                v10 = lom_cld(8, &(f14->f10));
                v8 = lom_cld(8, &(f14->f8));
#else
                v10 = *(int *)((char *)f14 + 0x10);
                v8 = *(int *)((char *)f14 + 8);
#endif
            }
            if (1 < r1->f120 && g_5a8078[g_5a7d8c * 0x100] == 3) {
                E4Un *u = g_5aa12c.f44c0c0(f20, &tmp);
                E4Sq *sq;
                if (u == 0) {
                fail:
                    f00 = old;
                    return 0;
                }
                if (u->f48 == g_5aa7d4)
                    sq = &g_5aa78c;
                else if (u->f48 != g_5aadb0)
                    goto fail;
                else
                    sq = &g_5aad68;
                if (u->f5ac < 0 || sq->cnt <= u->f5ac)
                    goto fail;
                E4Un *w = g_5ae974.f4fbe60(0, 0);
                if (w != 0) {
                    do {
                        if (w != u && w->f48 == u->f48 && w->f5ac == u->f5ac)
                            break;
                        w = g_5ae974.f4fbe60(w, 0);
                    } while (w != 0);
                    if (w != 0) {
                        int a = sq->f4154a0();
                        int b = sq->f415430();
                        int c = sq->cnt;
                        if (8 < c - a - b || 0xe < c) {
                            f00 = old;
                            return 0;
                        }
                        *(E4Cp *)(USLOT(sq, c)) = *(E4Cp *)this;
                        u->f5ac = *((char *)sq + (152));
                        sq->cnt++;
                        f20 += u->f28 + 100000;
                        f24 |= 0x100;
                    }
                }
            }
            if (r2->f20 < 0) {
                if (1 < r2->f120 && g_5a8078[g_5a7d8c * 0x100] != 3 && f14 != 0) {
                    ((E4Ob *)f14)->v0(1);
                    E4Ob2 *n = f44b4f0(3);
                    f14 = n;
                    n->f44 = 1;
                    int i = 0;
                    do {
                        lom_cst(lom_cnw(lom_cn0, 17, (char *)&(n->a14[((lom_cm(lom_cv1, lom_cs1, 19, 20 + lom_ix(i) * 4) - 40) / 4)]) - (char *)(n->a14) + 40), &(n->a14[((lom_cm(lom_cv1, lom_cs1, 19, 20 + lom_ix(i) * 4) - 40) / 4)]),  (f04));
                        lom_cst(lom_cnw(lom_cn0, 17, (char *)&(n->a2c[((lom_cm(lom_cv1, lom_cs1, 19, 44 + lom_ix(i) * 4) - 88) / 4)]) - (char *)(n->a2c) + 88), &(n->a2c[((lom_cm(lom_cv1, lom_cs1, 19, 44 + lom_ix(i) * 4) - 88) / 4)]),  (0));
                        i++;
                    } while (i < n->f44);
                }
            } else if (f14 != 0) {
                ((E4Ob *)f14)->v0(1);
                E4Ob2 *n = f44b4f0(r2->f20);
                f14 = n;
                if (n != 0) {
                    lom_cst(8, &(n->f10),  (v10));
                    lom_cst(8, &(f14->f8),  (v8));
                }
                if (g_5a8078[g_5a7d8c * 0x100] == 3) {
                    g_5aa78c.f4e7ea0();
                    g_5aad68.f4e7ea0();
                }
            }
        }
    }
    return 1;
}
