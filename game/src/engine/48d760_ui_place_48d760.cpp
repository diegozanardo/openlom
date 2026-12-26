#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
struct G5ImpSt { int *f492760(int id) __asm__("__ZN8G6ImpArr7f492760Ei"); };
int G5Ui::f48d760(int a, int px, int py, int p4, lom_iptr p5, int p6, lom_iptr p7, int p8, lom_iptr p9, int p10, lom_iptr p11)
{
    int *r = ((G5ImpSt *)&g_5a7b50)->f492760(a);
    lom_cst(8, &((((lom_win *)(this))->f0c[0].f0)),  (p4));
    LOM_WVAL(this, 0) = p5;
    lom_cst(8, &((((lom_win *)(this))->f0c[1].f0)),  (p6));
    LOM_WVAL(this, 1) = p7;
    LOM_WID(this) = a;
    lom_cst(8, &((((lom_win *)(this))->f0c[2].f0)),  (p8));
    LOM_WVAL(this, 2) = p9;
    lom_cst(8, &((((lom_win *)(this))->f0c[3].f0)),  (p10));
    LOM_WVAL(this, 3) = p11;
    if (r == 0) {
        LOM_WH(this) = 0;
        LOM_WW(this) = 0;
    } else {
        LOM_WW(this) = r[( 4 )];
        LOM_WH(this) = r[( 5 )];
    }
    if (px < 0)
        px = (0x280 - LOM_WW(this)) / 2;
    if (py < 0)
        py = (0x1e0 - LOM_WH(this)) / 2;
    LOM_WOX(this) = px;
    LOM_WOY(this) = py;
    return 1;
}
