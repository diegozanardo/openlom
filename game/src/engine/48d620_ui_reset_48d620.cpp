#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
struct ClearRc { int l, t, r, b; };
struct ClearClip { void f476010(ClearRc r) __asm__("__ZN7G4CClip7f476010E5G4CRc"); };
extern char g_5a7aa4[];
void G5Ui::f48d620()
{
    lom_win *w = (lom_win *)this;
    if (w->f44 > 0 && w->f48 > 0) { /* the next page can be smaller: what this one covered is drawn again */
        ClearRc was = {w->f3c, w->f40, w->f3c + w->f44 - 1, w->f40 + w->f48 - 1};
        ((ClearClip *)&g_5a7aa4)->f476010(was);
    }
    (((lom_win *)(this))->f50) = 0;
    for (int i = 0; i < (((lom_win *)(this))->f54); i++)
        lom_cst(8, &((((lom_urec *)((((lom_win *)(this))->f4c) + i * ((int)sizeof(lom_urec))))->id)),  (-1));
    lom_cst(8, &((((lom_win *)(this))->f0c[0].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[1].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[2].f0)),  (0));
    lom_cst(8, &((((lom_win *)(this))->f0c[3].f0)),  (0));
    (((lom_win *)(this))->f3c) = 0;
    (((lom_win *)(this))->f40) = 0;
    (((lom_win *)(this))->f44) = 0;
    (((lom_win *)(this))->f48) = 0;
    (((lom_win *)(this))->f08) = -1;
}
