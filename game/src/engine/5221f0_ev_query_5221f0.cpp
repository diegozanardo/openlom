#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
extern unsigned g_5d2f38;
extern int *g_5d2f3c;
int __stdcall ev_query_5221f0(int a, int b)
{
    if ((char)g_5d2f38 != 6 || (g_5d2f38 & 0x100) != 0)
        return 1;
    D2Vm *v = g_5a7b78;
    D2Sv pv;
    pv.tag = 1;
    pv.i = a;
    if (v->sp != 0) {
        D2Sv *st = v->stack;
        int n = v->sp - 1;
        v->sp = n;
        st[n] = pv;
    } else {
        v->err = 3;
        v->f4d4550();
        v->err = 0;
        v->aux = 0;
    }
    v = g_5a7b78;
    pv.tag = 1;
    pv.i = b;
    if (v->sp != 0) {
        D2Sv *st = v->stack;
        int n = v->sp - 1;
        v->sp = n;
        st[n] = pv;
    } else {
        v->err = 3;
        v->f4d4550();
        v->err = 0;
        v->aux = 0;
    }
    g_5a7b78->f4d05e0(g_5d2f38, g_5d2f3c);
    v = g_5a7b78;
    D2Sv t;
    if (v->sp < v->lim) {
        D2Sv *st = v->stack;
        int n = v->sp + 1;
        v->sp = n;
        t = st[n - 1];
    } else {
        v->err = 6;
        v->f4d4550();
        v->err = 0;
        v->aux = 0;
        t.tag = 0;
    }
    switch (t.tag & 0xff) {
    case 4:
        return (int)*(float *)&t.i;
    case 2:
        return t.i >> 8;
    case 1:
        return t.i;
    default:
        v->err = 0xe;
        v->f4d4550();
        v->err = 0;
        v->aux = 0;
    }
    return 1;
}
