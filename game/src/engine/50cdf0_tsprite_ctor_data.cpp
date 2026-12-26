#include "../../include/lom/unit.h"
#define S S_75d4237c
extern int g_583650;
struct __attribute__((aligned(8))) S {
    int w[22];
    S();
};
S::S()
{
    g_583650 += 0x10;
    lom_cst(8, &(w[(4)]),  (1));
    lom_cst(8, &(w[(6)]),  (1));
    lom_cst(8, &(w[0]),  (0));
    lom_cst(8, &(w[(2)]),  (0));
    lom_cst(8, &(w[(8)]),  (0x100000));
    w[(19)] = -1;
    w[(20)] = -1;
    lom_cst(8, &(w[(10)]),  (0));
    lom_cst(8, &(w[(14)]),  (3));
    lom_cst(8, &(w[(16)]),  (-1));
    w[(18)] = 0;
}
