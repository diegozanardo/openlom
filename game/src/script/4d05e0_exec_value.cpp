#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112,120,128,136,144,152,160,176,208,224,232,256,264,272,280,296,304,312,320,328,336,344,352,360,368,376,384,392,400,408,416,424,432,440,448,456,464,472,480,488,496,504,512,520,528,536,544,552,560,568,576,584,592,600,608,616,624,632,640,648,656,664,672,680,688,696,704,712,720,728,736,744,752,760,768,776,784,792,800,808,816,824,832,840,848,856,864,872,880,888,896,904,912,920,928,936,944,952,960,968,976,984,992,1000,1008,1016,1024,1032,1040,1048,1056,1064,1072,1080,1088,1096,1104,1112,1120,1128,1136,1144,1152,1160,1168,1176,1184,1192,1200,1208,1216,1224,1232,1240,1248,1256,1264,1272,1280,1288,1296,1304,1312,1320,1328,1336,1344,1352,1360,1368,1376,1384,1392,1400,1408,1416,1424,1432,1440,1448,1456,1464,1472,1480,1488,1496,1504,1512,1520,1528,1536,1544,1552,1560,1568,1576,1584,1592,1600,1608,1616,1624,1632,1640,1648,1656,1664,1672,1680,1688,1696,1704,1712,1720,1728,1736,1744,1752,1760,1768,1776,1784,1792,1800,1808,1816,1824,1832,1840,1848,1856,1864,1872,1880,1888,3080,3096,3104,3592,3600,3616,3632,3640};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,96,116,120,132,136,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916,920,924,928,932,936,940,944,948,952,956,960,964,968,2156,2160,2164,2168,2652,2656,2660,2664,2676,2680};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916,920,924,928,932,936,940,944,948,952,956,960,964,968};
#include "../../include/lom/game/script/machine.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
#include "../../include/lom/direct.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" void lom_wd_top(void *gs, int enter);
extern "C" void lom_bad_tag(unsigned tag, long payload, int idx, int depth);
extern "C" void lom_wd_item(unsigned tag, int lo, int idx, int depth, const char *name);
#endif
void GameScript::exec_value_sv(ScriptValue v)
{
#ifdef __LP64__
    lom_wd_top(this, 1);
#endif
    unsigned tag = v.tag;
    lom_svpay payload = LOM_SVV(v);
    if ((tag & 0xff) == 6 && !(tag & 0x100)) {
        ScriptProc *proc = LOM_SVS(ScriptProc *, v);
        int saved = trace_index;
        if (saved < 100) {
            lom_cst(8, &(trace[saved].tag),  (tag));
            LOM_SVW(trace[saved], LOM_SVV(v));
            trace_index++;
        }
        proc->hits++;
        unsigned long t0 = GetTickCount();
        for (int i = 0; i < proc->count; i++) {
            lom_cst(lom_cnw(lom_cn0, 237, (char *)&(trace_aux[((lom_cm(lom_cv0, lom_cs0, 243, 968 + lom_ix(trace_index - 1) * 4) - 1896) / 4)]) - (char *)(trace_aux) + 1896), &(trace_aux[((lom_cm(lom_cv0, lom_cs0, 243, 968 + lom_ix(trace_index - 1) * 4) - 1896) / 4)]),  (i));
            unsigned t = proc->items[i].tag;
            lom_svpay p = LOM_SVV(proc->items[i]);
            switch (t & 0xff) {
            case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 10: case 12: case 14:
#ifdef _WIN32
                push(proc->items[i].tag, LOM_SVV(proc->items[i]));
#else
                push_value(proc->items[i]);
#endif
                break;
            case 5:
                cur_token = proc->items[i];
#ifdef __LP64__
                lom_wd_item(t, LOM_SVLO(p), i, saved, names[LOM_SVLO(p)]->name);
#endif
                if (t & 0x100) {
                    push(t, p);
                } else {
                    ScriptDictEntry *e = dict_find_stack(t, LOM_SVLO(p));
                    if (!e) {
                        ScriptValue u;
                        u.tag = t;
                        LOM_SVW(u, p);
                        undef_name = u;
                        raise_error(0x11);
                    } else {
#ifdef _WIN32
                        exec_value_sv(e->value);
#else
                        exec_value(e->value.tag, LOM_SVV(e->value));
#endif
                    }
                }
                break;
            case 9:
                cur_token = proc->items[i];
#ifdef __LP64__
                lom_wd_item(t, LOM_SVLO(p), i, saved, 0);
#endif
                exec_native(t, p);
                break;
            case 0xb:
                cur_token = proc->items[i];
                exec_array_end(t, p);
                break;
            case 0xd:
                cur_token = proc->items[i];
                exec_proc_end(t, p);
                break;
            case 0xf:
                cur_token = proc->items[i];
                exec_dict_end(t, p);
                break;
            case 0:
                break;
            default:
#ifdef __LP64__
                lom_bad_tag(t, (long)LOM_SVLO(p), i, saved);
#endif
                throw_error(0x13);
                break;
            }
            if (error_code && !error_aux)
                report();
            if (exit_flag)
                break;
        }
        proc->ms += GetTickCount() - t0;
        trace_index = saved;
    } else {
        switch (tag & 0xff) {
        case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 10: case 12: case 14:
            push(tag, payload);
            break;
        case 5:
            cur_token = v;
            if (tag & 0x100) {
                push(tag, payload);
            } else {
                ScriptDictEntry *e = dict_find_stack(tag, LOM_SVLO(payload));
                if (!e) {
                    undef_name = v;
                    raise_error(0x11);
                } else {
#ifdef _WIN32
                    exec_value_sv(e->value);
#else
                    exec_value(e->value.tag, LOM_SVV(e->value));
#endif
                }
            }
            break;
        case 9:
            cur_token = v;
            exec_native(tag, payload);
            break;
        case 0xb:
            cur_token = v;
            exec_array_end(tag, payload);
            break;
        case 0xd:
            cur_token = v;
            exec_proc_end(tag, payload);
            break;
        case 0xf:
            cur_token = v;
            exec_dict_end(tag, payload);
            break;
        case 0:
            break;
        default:
#ifdef __LP64__
            lom_bad_tag(tag, (long)LOM_SVLO(payload), -1, 0);
#endif
            throw_error(0x13);
            break;
        }
        if (error_code && !error_aux)
            report();
    }
#ifdef __LP64__
    lom_wd_top(this, 0);
#endif
}
