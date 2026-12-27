extern "C" void *memmove(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112,120,128,136,144,152,160,168,176,200,208,216,224,232,240,248,256,264,272,280,288,296,304,312,320,328,336,344,352,360,368,384,416,424,432,440,448,456,464,504,536,544,552,560,568,576,584,624,656,664,672,680,688,696,704,744,776,784,792,800,808,816,824,864,896,904,912,920,928,936,944,984,1016,1024,1032,1040,1048,1056,1064,1104,1136,1144,1152,1160,1168,1176,1184,1224,1256,1264,1272,1280,1288,1296,1304,1344,1376,1384,1392,1400,1408,1416,1424,1464,1496,1504,1512,1520,1528,1536,1544,1584,1616,1624,1632,1640,1648,1656,1664,1704,1736,1744,1752,1760,1768,1776,1784,1824,1856,1864,1872,1880,1888,1896,1904,1944,1976,1984,1992,2000,2008,2016,2024,2064,2096,2104,2112,2120,2128,2136,2144,2184,2224,2232,2240,2248,2256,2264,2272,2280,2288,2296,2304,2312,2320,2336,2368};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272,276,280,292,296,300,304,308,312,316,320,348,352,356,368,372,376,380,384,388,392,396,424,428,432,444,448,452,456,460,464,468,472,500,504,508,520,524,528,532,536,540,544,548,576,580,584,596,600,604,608,612,616,620,624,652,656,660,672,676,680,684,688,692,696,700,728,732,736,748,752,756,760,764,768,772,776,804,808,812,824,828,832,836,840,844,848,852,880,884,888,900,904,908,912,916,920,924,928,956,960,964,976,980,984,988,992,996,1000,1004,1032,1036,1040,1052,1056,1060,1064,1068,1072,1076,1080,1108,1112,1116,1128,1132,1136,1140,1144,1148,1152,1156,1184,1188,1192,1204,1208,1212,1216,1220,1224,1228,1232,1260,1264,1268,1280,1284,1288,1292,1296,1300,1304,1308,1336,1340,1376,1380,1384,1388,1392,1396,1400,1404,1408,1412,1416,1420,1424,1436,1456,1460};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916};
 
 
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/uslot.h"
extern char g_5aa78c[];
extern char g_5aad68[];
struct G7pQ {
    int f525fc0() __asm__("__ZN5G12Sl7f525fc0Ev");
    int f525f10() __asm__("__ZN5G12Sl7f525f10Ev");
    int f415470() __asm__("__ZN5ArmyH14army_tu_415470Ev");
};
struct G7pX {
    void f455820(int) __asm__("__ZN7G3AArmy15army_set_targetEi");
};
extern G7pX g_5ae8e8;
#ifdef __LP64__
void *__cdecl f44b4f0(int) __asm__("__Z14rec_new_44b4f0i");
#else
int __cdecl f44b4f0(int);
#endif
#ifdef __LP64__
struct G2dNode;
struct G2dRec { lom_iptr vt; int kind; char lom_gap_0[4]; int f8; char lom_gap_1[4]; int fc; char lom_gap_2[4]; int f10; };
struct G2dK3 : G2dRec { int cnt[12]; G2dNode *head[6]; int ncols; };
#endif
static void g7_asg(void *d, const void *s)
{
    int *D = (int *)d;
    const int *S = (const int *)s;
    int i;
    for (i = 0; i < 0x5ac / 4; i++)
        lom_cst(lom_cnw(lom_cn0, 181, (char *)&(D[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]) - (char *)(D) + 0), &(D[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]),  (lom_cld(lom_cnw(lom_cn0, 181, (char *)&(S[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]) - (char *)(S) + 0), &(S[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]))));
    PF(d, char, 2360) = PF(s, char, 2360);
    for (i = 0x5b0 / 4; i < 0x5c8 / 4; i++)
        lom_cst(lom_cnw(lom_cn0, 181, (char *)&(D[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]) - (char *)(D) + 0), &(D[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]),  (lom_cld(lom_cnw(lom_cn0, 181, (char *)&(S[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]) - (char *)(S) + 0), &(S[((lom_cm(lom_cv0, lom_cs0, 230, 0 + lom_ix(i) * 4) - 0) / 4)]))));
    PF(d, char, 2396) = PF(s, char, 2396);
    D[(600)] = S[(600)];
    PF(d, char, 2404) = PF(s, char, 2404);
    D[(602)] = S[(602)];
    PF(d, char, 2412) = PF(s, char, 2412);
}
static void g7_var(void *d, void *s, unsigned fl)
{
    g7_asg(d, s);
    lom_cst(8, &(PF(d, int, 88)),  (0));
    PF(d, int, 2200) = 2;
    PF(d, unsigned, 96) |= fl;
}
static void g7_put(void *a, void *fp, int *zero)
{
    ((ArmyC *)a)->army_pick_leader_slot();
    eng_fwrite(zero, 4, 1, fp);
    ((ArmyC *)a)->vslot8_call(fp);
}
void G7Sub::f4f7c50(void *fp)
{
    int cnt = 0;
    ArmyC A0, B0, C, D, E, F, G, H;
    int sl[120];
    int zero;
    int cA, cB, lo, hi, i, k, j, n, id;
    int *tbl;
    char *h, *e, *rec;
    if (fp == 0)
        return;
    for (i = 0; i < 120; i++)
        sl[i] = -1;
    ((EntityTable *)this)->team_flags_4f7960_of();
    g7_asg(&A0, g_5aa78c);
    PF(&A0, int, 88) = 0;
    g7_asg(&B0, g_5aad68);
    PF(&B0, int, 88) = 0;
    ((ArmyC *)&A0)->army_tu_4117f0(0);
    ((ArmyC *)&B0)->army_tu_4117f0(0);
    PF(&A0, int, 80) = -1;
    PF(&B0, int, 80) = -1;
    PF(&A0, int, 2200) = 2;
    PF(&B0, int, 2200) = 2;
    g7_var(&C, &A0, 0x100);
    g7_var(&D, &B0, 0x100);
    g7_var(&E, &A0, 0x400);
    g7_var(&F, &B0, 0x400);
    g7_var(&G, &A0, 0x800);
    g7_var(&H, &B0, 0x800);
    for (i = 0; i < 15; i++) {
        PF(g_5ccd70, int, i * 12) = -1;
        PF(g_5ccd70, int, i * 12 + 4) = -1;
        PF(g_5ccd70, int, i * 12 + 8) = -1;
        PF(g_5cce24, int, i * 12) = -1;
        PF(g_5cce24, int, i * 12 + 4) = -1;
        PF(g_5cce24, int, i * 12 + 8) = -1;
    }
    cA = 0;
    cB = 0;
    lo = ( lom_cld ( 8 , & PF(this, int, 72 ) ));
    hi = ( lom_cld ( 8 , & PF(this, int, 48 ) ));
    if (lo <= hi) {
#ifdef __LP64__
        char **tb = (char **) ( lom_cld ( 8 , &PF(this, int, 16 ) ));
#else
        int *tb = (int *)PF(this, int, 8);
#endif
        for (i = lo; i <= hi; i++) {
            e = (char *)tb[i];
#ifdef __LP64__
            if (e != 0 && *(int *)((LOM_UNSHIFTED("src/eng/4f7c50_g7sub_4f7c50.cpp:122: +: object of unknown layout"), e + 8)) == 0) {
                unsigned fl = *(unsigned *)((LOM_UNSHIFTED("src/eng/4f7c50_g7sub_4f7c50.cpp:123: +: object of unknown layout"), e + 96));
#else
            if (e != 0 && PF(e, int, 4) == 0) {
                unsigned fl = PF(e, unsigned, 0x30);
#endif
                if ((fl & 0x100) == 0 && (fl & 0xc00) == 0) {
#ifdef __LP64__
                    int o = *(int *)((LOM_UNSHIFTED("src/eng/4f7c50_g7sub_4f7c50.cpp:130: +: object of unknown layout"), e + 144));
#else
                    int o = PF(e, int, 0x48);
#endif
                    if (o == g_5aa7d4)
                        cA++;
                    if (o == g_5aadb0)
                        cB++;
                }
            }
        }
    }
    i = lo;
    if (i <= hi) {
        do {
            unsigned fl;
#ifdef __LP64__
            e = ((char **) ( lom_cld ( 8 , &PF(this, int, 16 ) )))[i];
#else
            e = (char *)((int *)PF(this, int, 8))[i];
#endif
            if (e == 0)
                continue;
            if (PF(e, int, 8) != 0)
                continue;
            if (((ArmyC *)e)->army_slot0_420620() != 0) {
                g_5ae8e8.f455820(((ArmyC *)e)->army_tu_4219a0());
                continue;
            }
            if (PF(e, unsigned, 448) & 0x100) {
                PF(e, int, 440) += 0xfffe7960 - PF(e, int, 80);
                lom_cst(8, &(PF(e, unsigned, 448)),  ((PF(e, unsigned, 448) & ~0x100u) | 0x200));
            }
            fl = ( lom_cld ( 8 , & PF(e, unsigned, 96 ) ));
            if (fl & 0x100) {
                int ok = 0;
                if (((ArmyC *)e)->city_slot_is_type22_40a970() != 0) {
                    if (cB <= 0)
                        ok = (cA > 0 && PF(e, int, 144) == g_5aa7d4);
                    else
                        ok = (cA <= 0 && PF(e, int, 144) == g_5aadb0);
                }
                if (ok) {
                    PF(e, int, 392) = 0xa;
                    PF(e, unsigned, 96) &= ~0x100u;
                    goto normal;
                }
                goto bca;
            }
            if (fl & 0x400) {
                if ((cB <= 0 && cA > 0 && PF(e, int, 144) == g_5aa7d4) ||
                    (cB > 0 && cA <= 0 && PF(e, int, 144) == g_5aadb0)) {
                    lom_cst(8, &(PF(e, unsigned, 96)),  (fl & ~0x400u));
                    goto normal;
                }
                if (g_5aa7d4 == PF(e, int, 144)) {
                    k = 4;
                    h = (char *)&E;
                    tbl = (int *)g_5ccd70;
                } else {
                    k = 5;
                    h = (char *)&F;
                    tbl = (int *)g_5cce24;
                }
                goto disp;
            }
            if (fl & 0x800) {
                if ((cA <= 0 && PF(e, int, 144) == g_5aadb0) ||
                    (cA > 0 && cB <= 0 && PF(e, int, 144) == g_5aa7d4)) {
                    lom_cst(8, &(PF(e, unsigned, 96)),  (fl & ~0x800u));
                    goto normal;
                }
                if (((G7pQ *)(e + ( 384 )))->f525fc0() != -1 && PF(e, int, 144) != 0xf &&
                    ((G7pQ *)(e + (384)))->f525f10() == 0) {
                    if (g_5aa7d4 == PF(e, int, 144)) {
                        k = 6;
                        h = (char *)&G;
                        tbl = (int *)g_5ccd70;
                    } else {
                        k = 7;
                        h = (char *)&H;
                        tbl = (int *)g_5cce24;
                    }
                    goto disp;
                }
                lom_cst(8, &(PF(e, unsigned, 96)),  ((PF(e, unsigned, 96) & ~0x800u) | 0x100));
                goto bca;
            }
        normal:
            if (g_5aa7d4 == PF(e, int, 144)) {
                k = 0;
                h = (char *)&A0;
                tbl = (int *)g_5ccd70;
            } else {
                k = 1;
                h = (char *)&B0;
                tbl = (int *)g_5cce24;
            }
            goto disp;
        bca:
            if (g_5aa7d4 == PF(e, int, 144)) {
                k = 2;
                h = (char *)&C;
                tbl = (int *)g_5ccd70;
            } else {
                k = 3;
                h = (char *)&D;
                tbl = (int *)g_5cce24;
            }
        disp:
            id = (signed char)PF(e, char, 2360);
            for (j = 0; j < 15; j++)
                if (sl[k * 15 + j] == id)
                    break;
            if (j < 15) {
#ifdef __LP64__
                char *to = lom_urow(h, j);
                char *from = lom_urow(e, 0);
                G2dK3 *k = (G2dK3 *)*lom_uref(to, 0x14);
                if (k != 0) {
                    k->cnt[k->ncols * 2] = PF(e, int, 392);
                    k->head[k->ncols] = (G2dNode *)*lom_uref(from, 0x18);
                    k->ncols++;
                }
                if (*lom_uref(from, 0x1c) != 0)
                    *lom_uref(to, 0x1c) = *lom_uref(from, 0x1c);
#else
                int *r = (int *)PF(h, int, LOM_USLOTF(j, 0xd8));
                if (r != 0) {
                    n = r[0x11];
                    r[5 + n] = PF(e, int, 0xc8);
                    n = r[0x11];
                    r[0xb + n] = PF(e, int, 0xdc);
                    r[0x11] = n + 1;
                }
                if (PF(e, int, 0xe0) != 0)
                    PF(h, int, LOM_USLOTF(j, 0xe0)) = PF(e, int, 0xe0);
#endif
                continue;
            }
            {
                int r1 = ((ArmyC *)h)->army_tu_4154a0();
                int r2 = ((ArmyC *)h)->army_tu_415430();
                int s = PF(h, int, 152) - r1 - r2;
                int t;
                G7pQ *q = (G7pQ *)(e + (384));
                if (q->f525fc0() < 0) {
                    if (q->f415470() != 0)
                        r1++;
                    else
                        s++;
                } else
                    r2++;
                if (s > 9 || r1 > 3 || r2 > 3)
                    continue;
                id = (signed char)PF(e, char, 2360);
                t = tbl[id * 3 + 2];
                if (t >= 0 && t != k && (k == 2 || k == 3))
                    continue;
                n = ( lom_cld ( 8 , & PF(h, int, 152 ) ));
                sl[k * 15 + n] = id;
#ifdef __LP64__
                lom_urow_copy(lom_urow(h, n), lom_urow(e, 0), 1);
#else
                for (j = 0; j < 0x13; j++)
                    PF(h, int, n * 0x4c + 0xc4 + j * 4) = PF(e, int, 0xc4 + j * 4);
#endif
                tbl[id * 3] = ( lom_cld ( 8 , & PF(e, int, 384 ) ));
                tbl[id * 3 + 1] = ( lom_cld ( 8 , & PF(h, int, 152 ) ));
                tbl[id * 3 + 2] = k;
                id = ( lom_cld ( 8 , & PF(e, int, 384 ) ));
                if (id >= 0 && id < g_5cd2f0 && g_5cd2f4 != 0)
                    rec = g_5cd2f4 + ((lom_ix(id * 1000) - 0) / 1000 * 1104 + 0);
                else
                    rec = 0;
                if (PF(rec, int, 380) > 1) {
#ifdef __LP64__
                    G2dK3 *k = (G2dK3 *)f44b4f0(3);
                    n = ( lom_cld ( 8 , & PF(h, int, 152 ) ));
                    char *to = lom_urow(h, n);
                    char *from = lom_urow(e, 0);
                    *lom_uref(to, 0x14) = k;
                    k->cnt[k->ncols * 2] = PF(e, int, 392);
                    k->head[k->ncols] = (G2dNode *)*lom_uref(from, 0x18);
                    *lom_uref(to, 0x18) = 0;
                    if (*lom_uref(from, 0x1c) != 0)
                        *lom_uref(to, 0x1c) = *lom_uref(from, 0x1c);
                    k->ncols++;
#else
                    int *r = (int *)f44b4f0(3);
                    n = PF(h, int, 0x4c);
                    PF(h, int, LOM_USLOTF(n, 0xd8)) = (int)r;
                    j = r[0x11];
                    r[5 + j] = PF(e, int, 0xc8);
                    j = r[0x11];
                    r[0xb + j] = PF(e, int, 0xdc);
                    PF(h, int, LOM_USLOTF(n, 0xdc)) = 0;
                    if (PF(e, int, 0xe0) != 0)
                        PF(h, int, LOM_USLOTF(n, 0xe0)) = PF(e, int, 0xe0);
                    r[0x11]++;
#endif
                }
                PF(h, int, 152)++;
            }
        } while (++i <= PF(this, int, 48));
    }
    if (PF(&A0, int, 152) != 0)
        cnt++;
    if (PF(&B0, int, 152) != 0)
        cnt++;
    if (PF(&C, int, 152) != 0)
        cnt++;
    if (PF(&D, int, 152) != 0)
        cnt++;
    if (PF(&E, int, 152) != 0)
        cnt++;
    if (PF(&F, int, 152) != 0)
        cnt++;
    if (PF(&G, int, 152) != 0)
        cnt++;
    if (PF(&H, int, 152) != 0)
        cnt++;
    eng_fwrite(&cnt, 4, 1, fp);
    zero = 0;
    if (PF(&A0, int, 152) != 0) {
        ((ArmyC *)&A0)->army_tu_415c20_2(g_5ccd70, 0);
        g7_put(&A0, fp, &zero);
    }
    if (PF(&B0, int, 152) != 0) {
        ((ArmyC *)&B0)->army_tu_415c20_2(g_5cce24, 1);
        g7_put(&B0, fp, &zero);
    }
    if (PF(&C, int, 152) != 0)
        g7_put(&C, fp, &zero);
    if (PF(&D, int, 152) != 0)
        g7_put(&D, fp, &zero);
    if (PF(&E, int, 152) != 0)
        g7_put(&E, fp, &zero);
    if (PF(&F, int, 152) != 0)
        g7_put(&F, fp, &zero);
    if (PF(&G, int, 152) != 0)
        g7_put(&G, fp, &zero);
    if (PF(&H, int, 152) != 0)
        g7_put(&H, fp, &zero);
    eng_fwrite(g_5ccd70, 0xb4, 1, fp);
    eng_fwrite(g_5cce24, 0xb4, 1, fp);
    ((ArmyC *)&A0)->army_tu_4117f0(1);
    ((ArmyC *)&B0)->army_tu_4117f0(1);
    ((ArmyC *)&C)->army_tu_4117f0(1);
    ((ArmyC *)&D)->army_tu_4117f0(1);
    ((ArmyC *)&E)->army_tu_4117f0(1);
    ((ArmyC *)&F)->army_tu_4117f0(1);
    ((ArmyC *)&G)->army_tu_4117f0(1);
    ((ArmyC *)&H)->army_tu_4117f0(1);
}
