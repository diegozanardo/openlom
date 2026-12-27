#include "../../include/lom/unit.h"
static const int lom_cn0[] = {0,8,16,24,32,40,48,56,64,72,80,88,96,104,112};
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60};
#include "../../include/lom/game/video/events_video.h"
#include "../../include/lom/lp64.h"
extern int g_5d2ed0;
extern int g_5d2ed4;
struct __attribute__((aligned(8))) D2Fd {
    char p00[0x10];
    char lom_gap_0[16]; int f10[6];
    int f51d200(D2Sv *out, int k) __asm__("__ZN4D2Ec14ev_call_51d200EP4D2Svi");
    void ev_dir_51f4f0(int c);
char lom_gap_1[24]; };
void D2Fd::ev_dir_51f4f0(int c)
{
    D2Sv r;
    int k;
    switch (c) {
    case 5:
        k = 2;
        break;
    case 4:
        k = 1;
        break;
    case 1:
        k = 0;
        break;
    case 2:
        k = 3;
        break;
    case 3:
        k = 4;
        break;
    case 6:
        k = 5;
        break;
    default:
        return;
    }
    if (f51d200(&r, 0xb) != 0) {
        D2Vm *v = g_5a7b78;
        g_5d2ed4 = -1;
        g_5d2ed0 = k;
        D2Sv pv;
        pv.tag = 1;
        pv.i = lom_cld(lom_cnw(lom_cn0, 15, (char *)&(f10[((lom_cm(lom_cv0, lom_cs0, 16, 16 + lom_ix(k) * 4) - 32) / 4)]) - (char *)(f10) + 32), &(f10[((lom_cm(lom_cv0, lom_cs0, 16, 16 + lom_ix(k) * 4) - 32) / 4)]));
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
}
