#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
int G1DImp::f42d620(unsigned a)
{
    lom_cst(8, &(w20),  (w20 & 0xfffffffc));
    switch (a) {
    case 0:
        lom_cst(8, &(w4),  (4));
        break;
    case 1:
        lom_cst(8, &(w4),  (2));
        break;
    default: {
        G1DDef *d = g_5cd334.f42e130(w8);
        if (d != 0)
            lom_cst ( 8 , & ( w4 ) , ( PF((G1DSp *)d, int, 64 ) ));
    }
    }
    if (o10 != 0)
        o10->f49da80(a);
    if (o14 != 0)
        o14->f49da80(a);
    if (o18 != 0)
        o18->f49da80(a);
    if (o1c != 0)
        o14->f49da80(a);
    return 1;
}
