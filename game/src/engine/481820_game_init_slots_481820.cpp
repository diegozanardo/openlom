#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_5a9d90[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
#include "../../include/lom/direct.h"
#include "../../include/lom/lp64.h"
extern int g_5a7d8c;
extern int g_5d3340;
extern int g_5d3344;
#ifdef __LP64__
#define G5_PREC(pu) ((pu) - 1480)
#else
#define G5_PREC(pu) ((pu) - 0x576)
#endif
struct G5Gs84 { int game_init_slots_481820(int n); };
int G5Gs84::game_init_slots_481820(int n)
{
    if (0x10 < n)
        return 0;
    *(int *)&g_5aeef4 = 0;
    *(int *)((char *)this + (2560)) = -1;
    lom_cst(8, &(*(int *)((char *)this + (2648))),  (-1));
    lom_cst(8, &(*(int *)((char *)this + (5064))),  (-1));
    *(int *)((char *)this + (29320)) = 0;
    *(int *)((char *)this + (29324)) = 0;
    *(int *)((char *)this + (29408)) = 0;
    *(int *)((char *)this + (29336)) = 0;
    int i = 0;
    unsigned *pu = (unsigned *)((char *)this + (38176));
    do {
        ((Map *)G5_PREC(pu))->f4c10e0();
        int b;
        if (i < n || i == 0xf)
            b = 1;
        else
            b = 0;
        unsigned u;
        if (b != 0)
            u = *pu | 1;
        else
            u = *pu & 0xfffffffe;
        *pu = u;
        i++;
        pu += (2096);
    } while (i < 0x10);
    i = 0;
    char *r = (char *)&g_5a7d90;
    char *w = (char *)this + (32256);
    do {
        if (i < n) {
            ((Map *)r)->f52c720(i);
            ((Map *)w)->f4bbf80(i, -1, -1);
        } else {
            ((Map *)r)->f52c720(-1);
        }
        r += 0x400;
        i++;
        w += (8384);
    } while (LOM_P2I(r) < LOM_P2I(&g_5a9d90));
    g_5a7d8c = 0;
    *(int *)((char *)this + (166400)) = 0;
    *(unsigned long *)((char *)this + ( 166408 )) = GetTickCount();
    *(int *)((char *)this + (32140)) = 1;
    *(int *)((char *)this + (32144)) = 0;
    ((Map *)((char *)this + (31312)))->f40b5e0();
    ((Map *)((char *)this + (31344)))->f40c040();
    ((Map *)((char *)this + (31376)))->f40cb00();
    ((Map *)((char *)this + (31400)))->f40e220();
    ((Map *)((char *)this + (31424)))->f40e220();
    ((Map *)((char *)this + (31448)))->f40f430();
    if (g_rec_5a8078[g_5a7d8c].state != 3 && g_5d3340 != 0)
        g_5d3344 = g_5d3340;
    g_5d3340 = 0;
    ((Map *)((char *)lom_gv_5cd18c))->f52b260();
    ((Map *)((char *)lom_gv_5ccff4))->f4ef2e0();
    ((Map *)((char *)this + (29616)))->free_arrays(1);
    ((Map *)((char *)this + (31536)))->f4c5c00();
    *(int *)((char *)this + (169144)) = 1;
    return 1;
}
