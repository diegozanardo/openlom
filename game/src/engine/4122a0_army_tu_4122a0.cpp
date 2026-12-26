extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272,276,280,292,296,300,304,308,312,316,320,348,352,356,368,372,376,380,384,388,392,396,424,428,432,444,448,452,456,460,464,468,472,500,504,508,520,524,528,532,536,540,544,548,576,580,584,596,600,604,608,612,616,620,624,652,656,660,672,676,680,684,688,692,696,700,728,732,736,748,752,756,760,764,768,772,776,804,808,812,824,828,832,836,840,844,848,852,880,884,888,900,904,908,912,916,920,924,928,956,960,964,976,980,984,988,992,996,1000,1004,1032,1036,1040,1052,1056,1060,1064,1068,1072,1076,1080,1108,1112,1116,1128,1132,1136,1140,1144,1148,1152,1156,1184,1188,1192,1204,1208,1212,1216,1220,1224,1228,1232,1260,1264,1268,1280,1284,1288,1292,1296,1300,1304,1308,1336,1340,1376,1380,1384,1388,1392,1396,1400,1404,1408,1412,1416,1420,1424,1436,1456,1460};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916};
#include "../frozen/1a35c0926dc00392.h"
extern char g_5aeefc[];
int __cdecl eng_fread(void *p, int size, int n, void *fp);
extern int g_5aa12c;
struct Slot {
    void f524d70(void *) __asm__("__ZN6G12QSv7f524d70EPi");
};
struct Wk {
    void f427a40(void *, void *) __asm__("__ZN3Buf18army_helper_427a40EPiPv");
};
struct ArmyR : ArmyA {
    int army_tu_4122a0(void *fp);
    void f4f6b00(void *) __asm__("__ZN8PathMark4readEPv");
};
#define R1(o) eng_fread(&PF(this, char, o), 1, 1, fp)
#ifdef __LP64__
#define R(o, n) do { int t = PF(this, int, o); eng_fread(&t, n, 1, fp); PF(this, int, o) = t; } while (0)
#define R4(o) R(o, 4)
#else
#define R4(o) eng_fread(&PF(this, int, o), 4, 1, fp)
#define R(o, n) eng_fread((char *)this + (o), n, 1, fp)
#endif
int ArmyR::army_tu_4122a0(void *fpa)
{
    void *fp = fpa;
    f4f6b00(fp);
    do { int t = PF(this, int, 136); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 136)),  (t)); } while (0);
    do { int t = PF(this, int, 144); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 144)),  (t)); } while (0);
    int *cnt = (int *)((char *)this + (152));
#ifdef __LP64__
    do { int t = PF(this, int, 152); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 152)),  (t)); } while (0);
#else
    eng_fread(cnt, 4, 1, fp);
#endif
    do { int t = PF(this, int, 160); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 160)),  (t)); } while (0);
    int i = 0;
    char *p = (char *)cnt + (228);
#ifdef __LP64__
    for (i = 0; i < f4c && i < 15; i++)
        ((Slot *)&slots[i])->f524d70(fp);
    (void)p;
#else
    if (*cnt > 0) {
        p = (char *)this + 0xc4;
        do {
            ((Slot *)p)->f524d70(fp);
            i++;
            p += 0x4c;
        } while (i < PF(this, int, 0x4c));
    }
#endif
    do { int t = PF(this, int, 2192); eng_fread(&t, 4, 1, fp); PF(this, int, 2192) = t; } while (0);
    do { int t = PF(this, int, 2196); eng_fread(&t, 4, 1, fp); PF(this, int, 2196) = t; } while (0);
    do { int t = PF(this, int, 2200); eng_fread(&t, 4, 1, fp); PF(this, int, 2200) = t; } while (0);
    do { int t = PF(this, int, 2204); eng_fread(&t, 4, 1, fp); PF(this, int, 2204) = t; } while (0);
    ((Wk *)&g_5aeefc)->f427a40((char *)&PF(this, int, 2184), fp);
    if (g_5aa12c < 0x3f) {
        int t[3];
        eng_fread((int *)&fpa, 4, 1, fp);
        eng_fread(&t[0], 4, 1, fp);
        eng_fread(&t[1], 4, 1, fp);
        eng_fread(&t[2], 4, 1, fp);
    }
    do { int t = PF(this, int, 168); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 168)),  (t)); } while (0);
    do { int t = PF(this, int, 176); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 176)),  (t)); } while (0);
    do { int t = PF(this, int, 192); eng_fread(&t, 4, 1, fp); PF(this, int, 192) = t; } while (0);
#ifdef __LP64__
    {
        int img[0x58 / 4];
        eng_fread(img, 0x58, 1, fp);
        for (int i = 0; i < 0x58 / 4; i++) {
            char *lo = (char *)this + (200) + (lom_cm(lom_cv0, lom_cs0, 230, 104 + lom_ix(i * 4)) - 200);
            char *hi = (char *)this + (208) + (lom_cm(lom_cv0, lom_cs0, 230, 108 + lom_ix(i * 4)) - 208);
            long v = img[i];
            __builtin_memcpy(lo, &v, hi - lo == 8 ? 8 : 4);
        }
        if ((img[0] == 0xe || img[0] == 0xf) && (signed char)(img[7] >> 8) > 0)
            __builtin_memcpy((char *)this + (256), &img[7], 60);
    }
#else
    R(0x68, 0x58);
#endif
    char *a = (char *)&PF(this, int, 2208);
    char *b = (char *)&PF(this, int, 2212);
    *(int *)a = -1;
    *(int *)b = -1;
    if (g_5aa12c >= 0x33) {
        eng_fread(a, 4, 1, fp);
        if (g_5aa12c >= 0x38)
            eng_fread(b, 4, 1, fp);
        if (g_5aa12c >= 0x3d) {
            do { int t = PF(this, int, 2368); eng_fread(&t, 4, 1, fp); lom_cst(8, &(PF(this, int, 2368)),  (t)); } while (0);
            do { int t = PF(this, int, 2376); eng_fread(&t, 4, 1, fp); PF(this, int, 2376) = t; } while (0);
            do { int t = PF(this, int, 2380); eng_fread(&t, 4, 1, fp); PF(this, int, 2380) = t; } while (0);
            do { int t = PF(this, int, 2384); eng_fread(&t, 4, 1, fp); PF(this, int, 2384) = t; } while (0);
            do { int t = PF(this, int, 2388); eng_fread(&t, 4, 1, fp); PF(this, int, 2388) = t; } while (0);
            do { int t = PF(this, int, 2392); eng_fread(&t, 4, 1, fp); PF(this, int, 2392) = t; } while (0);
        }
        if (g_5aa12c >= 0x42) {
            if (g_5aa12c >= 0x5d)
                do { int t = PF(this, int, 2400); eng_fread(&t, 4, 1, fp); PF(this, int, 2400) = t; } while (0);
            else
                R1(2400);
            R1(2404);
        }
        if (g_5aa12c >= 0x59 && g_5aa12c <= 0x5b) {
            eng_fread((int *)&fpa, 4, 1, fp);
            if (*(int *)&fpa)
                PF(this, int, 96) |= 8;
            else
                PF(this, int, 96) &= ~8;
        }
        if (g_5aa12c >= 0x6a)
            R1(2396);
    }
    return 1;
}
