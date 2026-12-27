#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/lp64.h"
extern char g_5a7a14[];
extern char g_5a7aa4[];
extern char g_5a7b50[];
void G5Win::f48f020(G5Surf *s)
{
    int sx = (((lom_win *)(this))->f3c);
    int sy = (((lom_win *)(this))->f40);
    (((lom_win *)(this))->f3c) = sx - g_5a7ac8;
    (((lom_win *)(this))->f40) = sy - g_5a7acc;
    int *p = ((G5ImpY *)&g_5a7b50)->f492760(*(int *)((char *)this + (12)));
    int x, y, k;
    G5Rect lr;
    if (p == 0)
        goto done;
    if ((*(unsigned *)((char *)this + (8)) & 8) != 0) {
        this->f48ec90(&lr);
        ((G5Rg2 *)&g_5a7aa4)->f476010(lr);
        ((G5Rg2 *)&g_5a7a14)->f476010(lr);
        ((G5Reg *)&g_res)->f500650(lr);
        y = (((lom_win *)(this))->f40);
        x = (((lom_win *)(this))->f3c);
        if (lom_cld(8, &(*p)) == 0)
            goto done;
        k = (*(unsigned *)(lom_cld(8, &(*p)) + 40) & 0x10) ? 1 : -1;
        if (k >= 0) {
            s->f496880(p, x, y, 0, k);
            goto done;
        }
    } else {
        y = (((lom_win *)(this))->f40);
        if ((*(unsigned *)((char *)this + (8)) & 2) != 0) {
            x = (((lom_win *)(this))->f3c);
            if (lom_cld(8, &(*p)) == 0)
                goto done;
            k = (*(unsigned *)(lom_cld(8, &(*p)) + 40) & 0x10) ? 1 : -1;
            if (k >= 0) {
                s->f496880(p, x, y, 0, k);
                goto done;
            }
        } else {
            s->f495db0(p, (((lom_win *)(this))->f3c), y);
            if (g_5aa128 != 0) {
                G5Rect *r = this->f48ec90(&lr);
                ((G5Rg2 *)&g_5a7a38)->f476010(*r);
            }
            goto done;
        }
    }
    s->f496340(p, x, y, 0);
done:
    int i = 0;
    if (0 < (((lom_win *)(this))->f50)) {
        int o = 0;
        do {
            ((G5Win *)(o + (((lom_win *)(this))->f4c)))->f48ee50((int *)s, 0);
            i++;
            o += LOM_URSZ;
        } while (i < (((lom_win *)(this))->f50));
    }
    (((lom_win *)(this))->f40) = sy;
    (((lom_win *)(this))->f3c) = sx;
    G5Rect *r2 = this->f48ec90(&lr);
    ((G5Rg2 *)&g_5a7aa4)->f476010(*r2);
}
