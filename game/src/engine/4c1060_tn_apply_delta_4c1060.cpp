#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,112,116,3368,3492,3496,3500,3504,3628,3632,3636,3640,3764,3768,3772,3776,3900,3904,3908,3912,4036,4040,4044,4048,4172,4176,4180,4184,4308,4312,4316,4320,4444,4448,4452,4456,4580,4584,4588,4592,4716,4720,4724,4728,4852,4856,4860,4864,4988,4992,4996,5000,5124,5128,5132,5136,5260,5264,5268,5272,5396,5400,5404,5408,5532,5536,5540,5544};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232,236,240,244,248,252,256,260,264,268,272,276,280,284,288,292,296,300,304,308,312,316,320,324,328};
#include "../../include/lom/game/net/turn_sync.h"
void G8Tn::f4c1060(int *d)
{
    if (d == 0)
        return;
    int any = 0;
    int i = 0;
    do {
        int v = d[i];
        if (v != 0) {
            int n = (*(int *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 83, 0 + lom_ix((0xcfc + i * 4))) - 0))) + v;
            (*(int *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 83, 0 + lom_ix((0xcfc + i * 4))) - 0))) = (LOM_UNSHIFTED("src/eng/4c1060_tn_apply_delta_4c1060.cpp:12: st: integer of unknown width: some slots here are pointers"), n);
            if (n < 0)
                (*(int *)((char *)this + (lom_cm(lom_cv0, lom_cs0, 83, 0 + lom_ix((0xcfc + i * 4))) - 0))) = (LOM_UNSHIFTED("src/eng/4c1060_tn_apply_delta_4c1060.cpp:14: st: integer of unknown width: some slots here are pointers"), 0);
            if (i == 1)
                G2C(int, 120) = G2C(int, 120) + ( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/eng/4c1060_tn_apply_delta_4c1060.cpp:16: []: object of unknown layout" ) ; } } ) , d[1]) ;
            any = 1;
            G2C(unsigned, 5920) = G2C(unsigned, 5920) | 0x40;
        }
        i++;
    } while (i < 5);
    if (any != 0)
        ((G8Gst *)&g_5aa12c)->f4869d0(G2C(int, 5872));
}
