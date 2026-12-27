#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272,276,280,292,296,300,304,308,312,316,320,348,352,356,368,372,376,380,384,388,392,396,424,428,432,444,448,452,456,460,464,468,472,500,504,508,520,524,528,532,536,540,544,548,576,580,584,596,600,604,608,612,616,620,624,652,656,660,672,676,680,684,688,692,696,700,728,732,736,748,752,756,760,764,768,772,776,804,808,812,824,828,832,836,840,844,848,852,880,884,888,900,904,908,912,916,920,924,928,956,960,964,976,980,984,988,992,996,1000,1004,1032,1036,1040,1052,1056,1060,1064,1068,1072,1076,1080,1108,1112,1116,1128,1132,1136,1140,1144,1148,1152,1156,1184,1188,1192,1204,1208,1212,1216,1220,1224,1228,1232,1260,1264,1268,1280,1284,1288,1292,1296,1300,1304,1308,1336,1340,1376,1380,1384,1388,1392,1396,1400,1404,1408,1412,1416,1420,1424,1436,1456,1460,1496};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328,332,336,340,344,348,352,356,360,364,368,372,376,380,384,388,392,396,400,404,408,412,416,420,424,428,432,436,440,444,448,452,456,460,464,468,472,476,480,484,488,492,496,500,504,508,512,516,520,524,528,532,536,540,544,548,552,556,560,564,568,572,576,580,584,588,592,596,600,604,608,612,616,620,624,628,632,636,640,644,648,652,656,660,664,668,672,676,680,684,688,692,696,700,704,708,712,716,720,724,728,732,736,740,744,748,752,756,760,764,768,772,776,780,784,788,792,796,800,804,808,812,816,820,824,828,832,836,840,844,848,852,856,860,864,868,872,876,880,884,888,892,896,900,904,908,912,916,920};
#include "../../include/lom/game/script/ops_w4c6_b.h"
#include "../../include/lom/direct.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/uslot.h"
void __cdecl op_getunittypeeffectivedata(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    int d4, d3, d2, d5;
    {
        int f;
        float fl;
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &f, &fl)) goto bad;
    }
    {
        int f;
        float fl;
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &d2, &f, &fl)) goto bad;
    }
    {
        int f;
        float fl;
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &d3, &f, &fl)) goto bad;
    }
    {
        int f;
        float fl;
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &d4, &f, &fl)) goto bad;
    }
    {
        int f;
        float fl;
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &d5, &f, &fl)) goto bad;
    }
    {
        W4c6Sl slot;
        W4c6Ar *p;
        int idx;
        if (!slot.f529200(d3, d4)) {
            g->set_error_message(g_5742f4);
        } else {
            slot.d[(6)] = d2 << 8;
            p = new W4c6Ar(d5);
            if (p == 0) {
                OutputDebugStringA(g_555ee4);
            } else {
                g_584ae0 = 1;
                if (((W4c6Ins *)g_5ae958)->f4a7d50(p, 0) == -1) {
                    p->vd(1);
                    OutputDebugStringA(g_555ec8);
                    {
                        ScriptValue q;
                        q.tag = 1;
                        q.i = -0x63;
                        g->push_value(q);
                    }
                } else {
                    idx = p->f4163a0(&slot);
#ifdef __LP64__
                    *lom_uref(&slot, 0x14) = 0;
                    *lom_uref(&slot, 0x18) = 0;
                    *lom_uref(&slot, 0x1c) = 0;
#else
                    slot.d[6] = 0;
                    slot.d[7] = 0;
                    slot.d[5] = 0;
#endif
                    int pf = *(int *)((char *)p + (80));
                    if (g->sp != 0) {
                        ScriptValue pv;
                        pv.tag = 1;
                        pv.i = pf;
                        int n = g->sp - 1;
                        g->sp = n;
                        g->stack[n] = pv;
                    } else {
                        g->raise_error(3);
                    }
                    {
                        ScriptValue q;
                        q.tag = 1;
                        q.i = idx;
                        g->push_value(q);
                    }
                    g_vm_5a7b78->exec_checked(g_5a7cf4.tag, LOM_SVV(g_5a7cf4), -2);
                    if (LOM_SLOT(vm) == 0x2f) {
                        int f;
                        float fl;
                        ((W4c6USlot *)(USLOT(p, idx)))->f522000((int *)&fl, &f);
                        if (g->sp != 0) {
                            ScriptValue pv;
                            pv.tag = 1;
                            pv.i = f;
                            int n = g->sp - 1;
                            g->sp = n;
                            g->stack[n] = pv;
                        } else {
                            g->raise_error(3);
                        }
                    } else {
                        int f;
                        float fl;
                        W4c6USlot *us = (W4c6USlot *)(USLOT(p, idx));
                        if (us->f527e90(LOM_SLOT(vm), &f)) {
                            {
                                ScriptValue q;
                                q.tag = 1;
                                q.i = f;
                                g->push_value(q);
                            }
                        } else if (us->f527fa0(LOM_SLOT(vm), (int *)&fl)) {
                            {
                                ScriptValue q;
                                q.tag = 2;
                                q.i = *(int *)&fl;
                                g->push_value(q);
                            }
                        } else {
                            g->set_error_message(g_556604);
                            if (g->sp != 0) {
                                ScriptValue pv;
                                pv.tag = 1;
                                pv.i = 0;
                                int n = g->sp - 1;
                                g->sp = n;
                                g->stack[n] = pv;
                            } else {
                                g->raise_error(3);
                            }
                        }
                    }
                    g_state.fn_483be0((Entity *)p);
                }
                g_584ae0 = 0;
                return;
            }
        }
        {
            ScriptValue q;
            q.tag = 1;
            q.i = -0x63;
            g->push_value(q);
        }
        return;
    }
bad:
    g->throw_error(0xe);
}
