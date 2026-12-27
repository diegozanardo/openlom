#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_g11id.h"
struct __attribute__((aligned(8))) G11Qs : G11Id {
    int w[19];
char lom_gap_0[44]; };
extern int g_5d2cb0;
extern int g_5d2cb4;
extern GameScript *g_5a7b78;
struct __attribute__((aligned(8))) G11Qa {
    char p[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char q[0xc4 - 0x2c];
    char lom_gap_2[144]; G11Qs slot;
    int army_vm_query_506190();
};
int __cdecl f5394a0(float);
int G11Qa::army_vm_query_506190()
{
    int res0 = 200;
    if ((char)g_5d2cb0 == 0)
        return 200;

    int r = slot.f5228b0(f28, 0);
    GameScript *v = g_5a7b78;
    if (v->sp != 0) {
        int i = v->sp - 1;
        v->sp = i;
        v->stack[i].tag = 1;
        v->stack[i].i = r;
    } else {
        v->throw_error(3);
    }
    g_5a7b78->exec_value(g_5d2cb0, LOM_GPAY(g_5d2cb4));
    v = g_5a7b78;
    unsigned tag;
    int val;
    if (v->sp < v->stack_limit) {
        int i = ++v->sp;
        tag = v->stack[i - 1].tag;
        val = v->stack[i - 1].i;
    } else {
        v->throw_error(6);
        tag = 0;
    }
    int res = 200;
    switch (tag & 0xff) {
    case 1:
        res = val;
        break;
    case 2:
        res = val >> 8;
        break;
    case 4:
        res = (int)*(float *)&val;
        break;
    default:
        v->throw_error(0xe);
    }
    return res;
}
