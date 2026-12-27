#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G1DS42d4c0 {
    int w0; char lom_gap_0[4]; int  w4; char lom_gap_1[4]; int  w8; char lom_gap_2[4]; int  wc;
    void *w10; void  *w14; void  *w18; void  *w1c;
    int w20;
    G1DS42d4c0();
};
G1DS42d4c0::G1DS42d4c0()
{
    w10 = 0;
    w14 = 0;
    w18 = 0;
    w1c = 0;
    lom_cst(8, &(w20),  (0));
    lom_cst(8, &(w0),  (0));
    lom_cst(8, &(w4),  (0));
    lom_cst(8, &(wc),  (-1));
}
