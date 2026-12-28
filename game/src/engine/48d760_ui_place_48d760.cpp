#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
extern char g_5a7b50[];
struct G5ImpSt { int *f492760(int id) __asm__("__ZN8G6ImpArr7f492760Ei"); };
int G5Ui::f48d760(int a, int px, int py, int p4, lom_iptr p5, int p6, lom_iptr p7, int p8, lom_iptr p9, int p10, lom_iptr p11)
{
    int *r = ((G5ImpSt *)&g_5a7b50)->f492760(a);
    lom_cst(8, &((((lom_win *)(this))->f0c[0].f0)),  (p4));
    (((lom_win *)(this))->f0c[0].f4) = p5;
    lom_cst(8, &((((lom_win *)(this))->f0c[1].f0)),  (p6));
    (((lom_win *)(this))->f0c[1].f4) = p7;
    (((lom_win *)(this))->f08) = a;
    lom_cst(8, &((((lom_win *)(this))->f0c[2].f0)),  (p8));
    (((lom_win *)(this))->f0c[2].f4) = p9;
    lom_cst(8, &((((lom_win *)(this))->f0c[3].f0)),  (p10));
    (((lom_win *)(this))->f0c[3].f4) = p11;
    if (r == 0) {
        (((lom_win *)(this))->f48) = 0;
        (((lom_win *)(this))->f44) = 0;
    } else {
        (((lom_win *)(this))->f44) = r[( 4 )];
        (((lom_win *)(this))->f48) = r[( 5 )];
    }
    px = lom_ui_x(px);
    py = lom_ui_y(py, ((lom_win *)(this))->f48);
    if (px < 0)
        px = (LOM_SCREEN_W - (((lom_win *)(this))->f44)) / 2;
    if (py < 0)
        py = (LOM_SCREEN_H - (((lom_win *)(this))->f48)) / 2;
    (((lom_win *)(this))->f3c) = px;
    (((lom_win *)(this))->f40) = py;
    return 1;
}
