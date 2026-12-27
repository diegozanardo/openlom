#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,844};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern GameStateB9 g_5aa12c;
void __cdecl city_tu_450800(City *city, int plr, int sel, GameScript *vm)
{
    int a, b;
    float f;
    if (city == 0) {
        vm->set_error_message("setcitydata - no city");
        vm->pop_inline();
        return;
    }
    switch (sel) {
    case 0: {
        if (plr < 0 || plr >= 16) {
            vm->set_error_message("setcitydata - invalid player reference");
            vm->pop_inline();
            return;
        }
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (204) + (lom_cm(lom_cv0, lom_cs0, 178, 132 + lom_ix(plr * 4)) - 204)), &b, &f) == 0)
            vm->throw_error(0xe);
        return;
    }
    case 1: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (176)), &b, &f) == 0)
            vm->throw_error(0xe);
        return;
    }
    case 2: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (184)), &b, &f) == 0)
            vm->raise_error(0xe);
        return;
    }
    case 3: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (188)), &b, &f) == 0) {
            vm->raise_error(0xe);
            return;
        }
        city->vslot11();
        return;
    }
    case 4: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (192)), &b, &f) == 0)
            vm->raise_error(0xe);
        return;
    }
    case 5: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (196)), &b, &f) == 0)
            vm->raise_error(0xe);
        return;
    }
    case 6: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, (int *)((char *)city + (200)), &b, &f) == 0) {
            vm->raise_error(0xe);
            return;
        }
        city->vslot11();
        return;
    }
    case 8: {
        ScriptValue t = vm->pop();
        char *s;
        if (vmc_41da00(vm) != 0) {
            s = 0;
        } else if ((char)t.tag != 8) {
            vm->raise_error(0xe);
            s = 0;
        } else {
            s = LOM_SVS(char *, t);
        }
        if (s == 0) {
            vm->set_error_message("setcitydata - no string");
            return;
        }
        strncpy((char *)city + (144), s, 0x1d);
        return;
    }
    case 10: {
        ScriptValue t = vm->pop();
        if (script_value_decode(&t, &a, &b, &f) == 0) {
            vm->raise_error(0xe);
            return;
        }
        g_5aa12c.map.move_entity((Entity *)city, PF(city, int, 56), a);
        return;
    }
    case 11:
        vm->pop_int((int *)((char *)city + (1536)));
        return;
    default:
        vm->set_error_message("setcitydata - invalid data id");
        vm->pop();
        return;
    }
}
