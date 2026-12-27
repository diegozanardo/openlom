#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
struct __attribute__((aligned(8))) G2aRec430a40 {
    int r0; char lom_gap_0[4]; int  r4; char lom_gap_1[4]; int  r8; char lom_gap_2[4]; int  rc; char lom_gap_3[4]; int  r10; int  r14;
    void ui_rec_set_field_430a40(int which, int v);
};
void G2aRec430a40::ui_rec_set_field_430a40(int which, int v)
{
    switch (which) {
    case 0:
        r10 = v;
        break;
    case 1:
        r14 = v;
        break;
    case 2:
        lom_cst(8, &(r8),  (g_5a7b50.f492760(v)));
        break;
    }
}
