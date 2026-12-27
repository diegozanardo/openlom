#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
#include "../../include/lom/game/battle/combat_time_nodes.h"
#include "../../include/lom/lp64.h"
extern char g_5aeea0[];
extern int g_5d2ed0;
extern int g_5d2ed4;
struct __attribute__((aligned(8))) D2Fp {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char p2c[0x550 - 0x2c];
    char lom_gap_2[808]; int f550;
};
struct __attribute__((aligned(8))) D2Fe {
    char p00[0x64];
    char lom_gap_0[60]; int f64;
    int f51d200(D2Sv *out, int k) __asm__("__ZN4D2Ec14ev_call_51d200EP4D2Svi");
    void ev_cmd_51f440(D2Fp *p);
};
void D2Fe::ev_cmd_51f440(D2Fp *p)
{
    D2Sv r;
    g_5d2ed4 = lom_cld(8, &(p->f28));
    g_5d2ed0 = 0x15;
    int a = p->f550;
    if (f51d200(&r, 0xb) != 0) {
        int x = f64;
        D2Vm *v = g_5a7b78;
        D2Sv pv;
        pv.tag = 1;
        pv.i = x;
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
        g_5a7b78->f4d09a0(r.tag, LOM_SVSTORED(r.i), -1);
    }
    ((G1BListC *)&g_5aeea0)->f40c9c0(a);
}
