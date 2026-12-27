#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272,276,280,292,296,300,304,308,312,316,320,348,352,356,368,372,376,380,384,388,392,396,424,428,432,444,448,452,456,460,464,468,472,500,504,508,520,524,528,532,536,540,544,548,576,580,584,596,600,604,608,612,616,620,624,652,656,660,672,676,680,684,688,692,696,700,728,732,736,748,752,756,760,764,768,772,776,804,808,812,824,828,832,836,840,844,848,852,880,884,888,900,904,908,912,916,920,924,928,956,960,964,976,980,984,988,992,996,1000,1004,1032,1036,1040,1052,1056,1060,1064,1068,1072,1076,1080,1108,1112,1116,1128,1132,1136,1140,1144,1148,1152,1156,1184,1188,1192,1204,1208,1212,1216,1220,1224,1228,1232,1260,1264,1268,1280,1284,1288,1292,1296,1300,1304,1308,1336,1340,1376,1380,1384,1388,1392,1396,1400,1404,1408,1412,1416,1420,1424,1436,1456,1460};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
extern char g_555b78[];
extern char g_555ba0[];
extern char g_555bb0[];
extern char g_555bd0[];
struct SlotQL {
    Entity *f5291e0() __asm__("__ZN5G12Sl7f5291e0Ev");
    int f527e60(int, int) __asm__("__ZN1T19army_helper_set_f10Eii");
    int f527d00(int, int) __asm__("__ZN4Self18army_helper_527d00EiPi");
};
extern GameScript *g_5a7b78;
extern int g_5a7cf4;
extern int g_5a7cf8;
#define S(a) ((char *)(a))
void __cdecl army_tu_41de50(Entity *e, int slot, int kind, char *vm)
{LOM_UNSHIFTED("src/eng/41de50_army_tu_41de50.cpp: view unknown step: A:__Z14army_tu_41de50P6EntityiiPc:0 + 0x0 as A:__ZN5G12Sl7f5291e0Ev:t"); LOM_UNSHIFTED("src/eng/41de50_army_tu_41de50.cpp: view unknown step: A:__Z14army_tu_41de50P6EntityiiPc:0 + 0x0 as T:E4Cp@src/eng/5274b0_move_unit_5274b0.cpp");
    union {
        int i;
        float f;
    } val;
    int t, a, b, res;
    Entity *c = 0;
    if (e == 0) {
        ((GameScript *)vm)->set_error_message(S(LOM_P2I(&g_555bd0)));
        if (PF(vm, int, 168) < PF(vm, int, 172)) {
            PF(vm, int, 168)++;
            return;
        }
        PF(vm, int, 248) = 6;
        ((GameScript *)vm)->report();
        PF(vm, int, 248) = 0;
        PF(vm, int, 288) = 0;
        return;
    }
    if (slot < 0 || slot >= PF(e, int, 152)) {
        ((GameScript *)vm)->set_error_message(S(LOM_P2I(&g_555bb0)));
        if (PF(vm, int, 168) < PF(vm, int, 172)) {
            PF(vm, int, 168)++;
            return;
        }
        PF(vm, int, 248) = 6;
        ((GameScript *)vm)->report();
        PF(vm, int, 248) = 0;
        PF(vm, int, 288) = 0;
        return;
    }
    if (PF(vm, int, 168) < PF(vm, int, 172)) {
        int n = ++PF(vm, int, 168);
        int *st = PF(vm, int *, 160);
        t = lom_cld(8, &(st[(((lom_ix(n * 2 - 2) * 4 - -8) / 8 * 16 + -16) / 4)]));
        val.i = lom_cld(8, &(st[(((lom_ix(n * 2 - 1) * 4 - -4) / 8 * 16 + -8) / 4)]));
    } else {
        ((GameScript *)vm)->raise_error(6);
        t = 0;
    }
    switch (t & 0xff) {
    case 1:
        a = val.i;
        b = val.i << 8;
        break;
    case 2:
        b = val.i;
        a = val.i >> 8;
        break;
    case 4:
        b = (int)(val.f * 256.0);
        a = (int)val.f;
        break;
    default:
        ((GameScript *)vm)->set_error_message(S(LOM_P2I(&g_555ba0)));
        return;
    }
    res = -1;
    if (kind == 0x98) {
        c = ((SlotQL *)(USLOT(e, slot)))->f5291e0();
        if (c)
            res = PF(c, int, 136);
    }
    {
        SlotQL *s = (SlotQL *)(USLOT(e, slot));
        if (s->f527e60(kind, b) == 0) {
            if (s->f527d00(kind, a) == 0)
                ((GameScript *)vm)->set_error_message(S(LOM_P2I(&g_555b78)));
        }
    }
    if (kind == 0x96)
        ((Entity *)e)->vslot11();
    if (res > 0 && PF(c, int, 136) > res) {
        GameScript *u = g_5a7b78;
        if (PF(u, int, 168)) {
            int n = --PF(u, int, 168);
            int *st = PF(u, int *, 160);
            lom_cst(8, &(st[(((lom_ix(n * 2) * 4 - 0) / 8 * 16 + 0) / 4)]),  (1));
            lom_cst ( 8 , & ( st[( ( ( lom_ix ( n * 2 + 1) * 4 - 4 ) / 8 * 16 + 8 ) / 4 ) ] ) , ( ( lom_cld ( 8 , & e->id ) ) ));
        } else {
            PF(u, int, 248) = 3;
            u->report();
            PF(u, int, 248) = 0;
            PF(u, int, 288) = 0;
        }
        u = g_5a7b78;
        if (PF(u, int, 168)) {
            int n = --PF(u, int, 168);
            int *st = PF(u, int *, 160);
            lom_cst(8, &(st[(((lom_ix(n * 2) * 4 - 0) / 8 * 16 + 0) / 4)]),  (1));
            lom_cst(8, &(st[(((lom_ix(n * 2 + 1) * 4 - 4) / 8 * 16 + 8) / 4)]),  (slot));
        } else {
            PF(u, int, 248) = 3;
            u->report();
            PF(u, int, 248) = 0;
            PF(u, int, 288) = 0;
        }
        g_5a7b78->exec_checked(g_5a7cf4, LOM_GPAY(g_5a7cf8), -2);
    }
    return;
}
