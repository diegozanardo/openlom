#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#include "../../include/lom/lp64.h"
typedef ScriptValue D2P6;
struct __attribute__((aligned(8))) D2P9o {
    char p00[0x14c];
    char lom_gap_0[92]; int f14c;
    char lom_gap_1[4]; int f150;
};
extern unsigned g_5d2f48;
extern int *g_5d2f4c;
extern int __cdecl d2_4026a0(int *, unsigned *, int *, int *) __asm__("__Z19script_value_decodePK11ScriptValuePiS2_Pf");
struct D2P9c {
    D2P9o *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    int f5228b0(unsigned a, int b) __asm__("__ZN4D2Rq14sl_eval_5228b0Eii");
    void vm_conv(unsigned a, int b, unsigned *p3, int *p4);
};
void D2P9c::vm_conv(unsigned a, int b, unsigned *p3, int *p4)
{
    D2P9o *o = f521e00();
    int id = f5228b0(a, b);
    GameScript *v = (GameScript *)g_5a7b78;
    D2P6 pv;
    int x, y;
    D2P6 pop;
    unsigned tag;
    int val;
    pv.tag = 1;
    LOM_SVW(pv, LOM_SVN(id));
    if (((GameScript *)v)->sp != 0) {
        D2P6 *st = ((GameScript *)v)->stack;
        int n = ((GameScript *)v)->sp - 1;
        ((GameScript *)v)->sp = n;
        st[n] = pv;
    } else {
        ((GameScript *)v)->error_code = 3;
        v->script_report_4d4550();
        ((GameScript *)v)->error_code = 0;
        ((GameScript *)v)->error_aux = 0;
    }
    v = (GameScript *)g_5a7b78;
#ifdef __LP64__
    D2P6 range = *(D2P6 *)&o->f14c;
#else
    x = o->f14c;
    y = o->f150;
#endif
    if (((GameScript *)v)->sp != 0) {
        D2P6 *st = ((GameScript *)v)->stack;
        int n = ((GameScript *)v)->sp - 1;
        ((GameScript *)v)->sp = n;
#ifdef __LP64__
        st[n] = range;
#else
        st[n].tag = x;
        LOM_SVW(st[n], LOM_SVN(y));
#endif
    } else {
        ((GameScript *)v)->error_code = 3;
        v->script_report_4d4550();
        ((GameScript *)v)->error_code = 0;
        ((GameScript *)v)->error_aux = 0;
    }
    ((GameScript *)g_5a7b78)->exec_value_pair(g_5d2f48, LOM_GPAY(g_5d2f4c));
    *p3 = 0;
    *p4 = 0;
    v = (GameScript *)g_5a7b78;
    if (((GameScript *)v)->sp < ((GameScript *)v)->stack_limit) {
        D2P6 *st = ((GameScript *)v)->stack;
        int n = ((GameScript *)v)->sp + 1;
        ((GameScript *)v)->sp = n;
        tag = lom_cld(8, &(st[n - 1].tag));
        val = lom_cld(8, &(st[n - 1].i));
    } else {
        ((GameScript *)v)->error_code = 6;
        v->script_report_4d4550();
        ((GameScript *)v)->error_code = 0;
        ((GameScript *)v)->error_aux = 0;
        tag = 0;
    }
    LOM_SVW(pop, LOM_SVN(val));
    switch (tag & 0xff) {
    case 1:
        *p4 = val;
        break;
    case 2:
        *p4 = val >> 8;
        break;
    case 4:
        *p4 = (int)pop.f;
        break;
    default:
        v->raise_error(0xe);
    }
    v = (GameScript *)g_5a7b78;
    if (((GameScript *)v)->sp < ((GameScript *)v)->stack_limit) {
        D2P6 *st = ((GameScript *)v)->stack;
        int n = ((GameScript *)v)->sp + 1;
        ((GameScript *)v)->sp = n;
        pop.tag = lom_cld(8, &(st[n - 1].tag));
        LOM_SVW(pop, LOM_SVV(st[n - 1]));
    } else {
        ((GameScript *)v)->error_code = 6;
        v->script_report_4d4550();
        ((GameScript *)v)->error_code = 0;
        ((GameScript *)v)->error_aux = 0;
        pop.tag = 0;
    }
    if (d2_4026a0((int *)&pop.tag, p3, (int *)&a, &b) == 0) {
        ((GameScript *)v)->error_code = 0xe;
        v->script_report_4d4550();
        ((GameScript *)v)->error_code = 0;
        ((GameScript *)v)->error_aux = 0;
    }
}
