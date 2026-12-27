#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112,120,128,136,272,280,288,296,304,312,320,328,336,344,352,360,368,376,384,392,400,408,416,424,432,440,448,456,464,472,480,488,496,504,512,520,528,536,544,552,560,568,576,584,592,600,608,616,624,632,640,648,656,664,672,680,688,696,704,712,720,728,736,744,752,760,768,776,784,792,800,808,816,824,832,840,848,856,864,872,880,888,896,904,912,920,928,936,944,952,960,968,976,984,992,1000,1008,1016,1024,1032,1040,1048,1056,1064,1072,1080,1088,1096,1104,1112,1120,1128,1136,1144,1152,1160,1168,1176,1184,1192,1200,1208,1216,1224,1232,1240,1248,1256,1264,1272,1280,1288,1296,1304,1312,1320,1328,1336,1344,1352,1360,1368,1376,1384,1392,1400,1408,1416,1424,1432,1440,1448,1456,1464,1472,1480,1488,1496,1504,1512,1520};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704};
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
extern char g_557418[];
extern char g_5573f0[];
extern char g_5573d0[];
#ifdef __LP64__
#define LOM_CITYF(e, m, off) (m)
#define LOM_CITYNAME(e) (((City *)(e))->name)
#else
#define LOM_CITYF(e, m, off) PF(e, int, off)
#define LOM_CITYNAME(e) ((char *)(e) + 0x48)
#endif
void __cdecl f4505a0(Entity *e, int b, int a, GameScript *vm)
{
    City tmp;
    if (e == 0) {
        vm->set_error_message(g_557418);
        { ScriptValue sv; sv.tag = 1; sv.i = 0; vm->push_value(sv); }
        return;
    }
    switch (a) {
    case 0:
        if (b >= 0 && b < 16) {
            { ScriptValue sv; sv.tag = 1; sv.i = (lom_cld(lom_cnw(lom_cn0, 175, (char *)&((&((City *)e)->f80)[((lom_cm(lom_cv0, lom_cs0, 177, 128 + lom_ix(1 + b) * 4) - 200) / 4)]) - (char *)((&((City *)e)->f80)) + 200), &((&((City *)e)->f80)[((lom_cm(lom_cv0, lom_cs0, 177, 128 + lom_ix(1 + b) * 4) - 200) / 4)]))); vm->push_value(sv); }
            break;
        }
        vm->set_error_message(g_5573f0);
        { ScriptValue sv; sv.tag = 1; sv.i = 0; VM_PUSH_STRUCT(vm, sv); }
        break;
    case 1:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f68, 0x68); vm->push_value(sv); }
        break;
    case 2:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f70, 0x70); VM_PUSH_STRUCT(vm, sv); }
        break;
    case 3:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f74, 0x74); vm->push_value(sv); }
        break;
    case 4:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f78, 0x78); VM_PUSH_STRUCT(vm, sv); }
        break;
    case 5:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f7c, 0x7c); vm->push_value(sv); }
        break;
    case 6:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f80, 0x80); vm->push_value(sv); }
        break;
    case 7:
        { ScriptValue sv; sv.tag = 1; sv.i = (lom_cld(8, &(((City *)e)->slots[0].one))); do { if ((vm)->sp != 0) { ScriptValue *s_ = (vm)->stack; int n_ = (vm)->sp - 1; (vm)->sp = n_; s_[n_] = (sv); } else { (vm)->raise_error(3); } } while (0); }
        break;
    case 8:
        { ScriptValue sv; sv.tag = 8; LOM_SVW(sv, LOM_SVP(LOM_CITYNAME(e))); vm->push_value(sv); }
        break;
    case 10:
        { ScriptValue sv; sv.tag = 1; sv.i = ( lom_cld ( 8 , & PF(e, int, 56 ) )); vm->push_value(sv); }
        break;
    case 11:
        { ScriptValue sv; sv.tag = 1; sv.i = LOM_CITYF(e, ((City *)e)->f340, 0x340); VM_PUSH_STRUCT(vm, sv); }
        break;
    default:
        vm->set_error_message(g_5573d0);
        { ScriptValue sv; sv.tag = 1; sv.i = 0; vm->push_value(sv); }
        break;
    }
}
