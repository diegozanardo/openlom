#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
static_assert(__builtin_offsetof(G5Ui, x0) == (208), "G5Ui x0");
static_assert(sizeof(G5Ui) == (224), "G5Ui size");
static_assert(__builtin_offsetof(G5Ui, m) == sizeof(lom_win), "G5Ui m");
#endif
G5Ui::G5Ui()
{
    g_583648 = g_583648 + 0x20;
    m.f494610();
    lom_cst(8, &((((lom_win *)(this))->f0c[0].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[1].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[2].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[3].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[4].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[5].f0)),  (0));
    LOM_WN(this) = 0;
    LOM_WCAP(this) = 0;
    LOM_WFL(this) = 0;
    LOM_WKIDS(this) = 0;
    LOM_WPAR(this) = 0;
    PF(this, lom_iptr, 208) = 0;
    (((lom_win *)(this))->f08) = PF(this, int, 216) = -1;
}
