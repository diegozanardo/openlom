#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112,120,128,136,144,152,160,176,208,224,232,256,264,272,280,296,304,312,320,328,336,344,352,360,368,376,384,392,400,408,416,424,432,440,448,456,464,472,480,488,496,504,512,520,528,536,544,552,560,568,576,584,592,600,608,616,624,632,640,648,656,664,672,680,688,696,704,712,720,728,736,744,752,760,768,776,784,792,800,808,816,824,832,840,848,856,864,872,880,888,896,904,912,920,928,936,944,952,960,968,976,984,992,1000,1008,1016,1024,1032,1040,1048,1056,1064,1072,1080,1088,1096,1104,1112,1120,1128,1136,1144,1152,1160,1168,1176,1184,1192,1200,1208,1216,1224,1232,1240,1248,1256,1264,1272,1280,1288,1296,1304,1312,1320,1328,1336,1344,1352,1360,1368,1376,1384,1392,1400,1408,1416,1424,1432,1440,1448,1456,1464,1472,1480,1488,1496,1504,1512,1520,1528,1536,1544,1552,1560,1568,1576,1584,1592,1600,1608,1616,1624,1632,1640,1648,1656,1664,1672,1680,1688,1696,1704,1712,1720,1728,1736,1744,1752,1760,1768,1776,1784,1792,1800,1808,1816,1824,1832,1840,1848,1856,1864,1872,1880,1888,3080,3096,3104,3592,3600,3616,3632,3640};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,96,116,120,132,136,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916,920,924,928,932,936,940,944,948,952,956,960,964,968,2156,2160,2164,2168,2652,2656,2660,2664,2676,2680};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916,920,924,928,932,936,940,944,948,952,956,960,964,968};
#ifdef __LP64__
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
struct D4Vm : GameScript {
    void vm_dispatch_4d57c0(ScriptValue v);
};
void D4Vm::vm_dispatch_4d57c0(ScriptValue v)
{
    switch (v.tag & 0xff) {
    case 0:
        break;
    case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 10: case 12: case 14:
        if (sp != 0) {
            sp--;
            lom_cst(8, &(stack[sp].tag),  (v.tag));
            stack[sp].p = v.p;
        } else {
            throw_error(3);
        }
        break;
    case 5: {
        lom_cst(8, &(cur_token.tag),  (v.tag));
        cur_token.p = v.p;
        if (v.tag & 0x100) {
            if (sp != 0) {
                sp--;
                lom_cst(8, &(stack[sp].tag),  (v.tag));
                stack[sp].p = v.p;
            } else {
                throw_error(3);
            }
        } else {
            ScriptDictEntry *r = 0;
            for (int i = dict_top; i < dict_capacity; i++) {
                r = dict_find(dict_stack[i], v.tag, v.i);
                if (r) break;
            }
            if (r == 0) {
                lom_cst(8, &(undef_name.tag),  (v.tag));
                undef_name.p = v.p;
                raise_error(0x11);
            } else {
                exec_value_sv(r->value);
            }
        }
        break;
    }
    case 9: {
        int d = trace_index;
        lom_cst(8, &(cur_token.tag),  (v.tag));
        cur_token.p = v.p;
        if (d < 100) {
            lom_cst(8, &(trace[d].tag),  (v.tag));
            trace[d].p = v.p;
            lom_cst(lom_cnw(lom_cn0, 237, (char *)&(trace_aux[((lom_cm(lom_cv0, lom_cs0, 243, 968 + lom_ix(trace_index) * 4) - 1896) / 4)]) - (char *)(trace_aux) + 1896), &(trace_aux[((lom_cm(lom_cv0, lom_cs0, 243, 968 + lom_ix(trace_index) * 4) - 1896) / 4)]),  (0));
            trace_index++;
        }
        ((void (*)(GameScript *))v.p)(this);
        trace_index = d;
        break;
    }
    case 11:
        lom_cst(8, &(cur_token.tag),  (v.tag));
        cur_token.p = v.p;
        exec_array_end(v.tag, lom_svpay(v.i));
        break;
    case 13:
        lom_cst(8, &(cur_token.tag),  (v.tag));
        cur_token.p = v.p;
        exec_proc_end(v.tag, lom_svpay(v.i));
        break;
    case 15:
        lom_cst(8, &(cur_token.tag),  (v.tag));
        cur_token.p = v.p;
        exec_dict_end(v.tag, lom_svpay(v.i));
        break;
    default:
        error_code = 0x13;
        report();
        error_code = 0;
        error_aux = 0;
        break;
    }
    if (error_code != 0 && error_aux == 0) report();
}
#else
#include "../../include/lom/game/graphics/surfaces.h"
struct D4Val { int a; int b; };
struct D4Ent { int a; int b; };
struct D4Vm {
    char p0[0x50];
    D4Ent *f50;
    int f54;
    int f58;
    void **f5c;
    int f60;
    int f64;
    char p68[0x90 - 0x68];
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    int fa4;
    D4Val fa8[100];
    int f3c8[100];
    int f558;
    void f4d4550();
    int *f4d31b0(void *p, int a, int b);
    void f4d05e0(int a, int b);
    void f404ab0(int c);
    int *f4d5aa0(D4Val *v, int n);
    D4Val *f40adb0(D4Val *v);
    void f41d1d0(int a, int *b);
    void f4d3930(int a, int b);
    void f4d3b90(int a, int b);
    void vm_dispatch_4d57c0(D4Val v);
};
void D4Vm::vm_dispatch_4d57c0(D4Val v)
{
    switch (v.a & 0xff) {
    case 0:
        break;
    case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 10: case 12: case 14:
        if (f54 != 0) {
            f54--;
            f50[f54].a = v.a;
            f50[f54].b = v.b;
        } else {
            f90 = 3;
            f4d4550();
            f90 = 0;
            fa4 = 0;
        }
        break;
    case 5: {
        f94 = v.a;
        f98 = v.b;
        if (v.a & 0x100) {
            if (f54 != 0) {
                f54--;
                f50[f54].a = v.a;
                f50[f54].b = v.b;
            } else {
                f90 = 3;
                f4d4550();
                f90 = 0;
                fa4 = 0;
            }
        } else {
            int *r = 0;
            for (int i = f60; i < f64; i++) {
                r = f4d31b0(f5c[i], v.a, v.b);
                if (r) break;
            }
            if (r == 0) {
                f9c = v.a;
                fa0 = v.b;
                f404ab0(0x11);
            } else {
                f4d05e0(r[2], r[3]);
            }
        }
        break;
    }
    case 9: {
        int d = f558;
        f94 = v.a;
        f98 = v.b;
        if (d < 100) {
            fa8[d].a = v.a;
            fa8[d].b = v.b;
            f3c8[f558] = 0;
            f558++;
        }
        ((void (__cdecl *)(D4Vm *))v.b)(this);
        f558 = d;
        break;
    }
    case 11: {
        f94 = v.a;
        f98 = v.b;
        int i = f54;
        int e = f58;
        int k = i;
        if (k < e) {
            D4Ent *q = &f50[k];
            do {
                if ((char)q->a == 0xa) break;
                k++;
                q++;
            } while (k < e);
        }
        if (k == e) {
            f90 = 0xb;
            f4d4550();
            f90 = 0;
            fa4 = 0;
            break;
        }
        int n = k - i;
        int *t = f4d5aa0(&v, n);
        if ((char)*t == 0) {
            f404ab0(2);
            break;
        }
        int *o = (int *)t[1];
        if (n > 0) {
            int off = n * 8;
            do {
                D4Val *r = f40adb0(&v);
                char *base = (char *)*o;
                *(int *)(base + off - 8) = r->a;
                *(int *)(base + off - 4) = r->b;
                off -= 8;
                n--;
            } while (n != 0);
        }
        f40adb0(&v);
        f41d1d0(0x106, o);
        break;
    }
    case 13:
        f94 = v.a;
        f98 = v.b;
        f4d3930(v.a, v.b);
        break;
    case 15:
        f94 = v.a;
        f98 = v.b;
        f4d3b90(v.a, v.b);
        break;
    default:
        f90 = 0x13;
        f4d4550();
        f90 = 0;
        fa4 = 0;
        break;
    }
    if (f90 != 0 && fa4 == 0) f4d4550();
}
#endif
