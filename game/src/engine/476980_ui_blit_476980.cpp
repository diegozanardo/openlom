#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#include "../../include/lom/game/interface/tips_rect.h"
extern int g_5d20bc;
void E1Ui::f476980(E1RL *l)
{
    if (f22ff4 == 0)
        return;
    int n = l->n;
    if (f4d5d0 != 0)
        l->f476f70();
    if (f4d5cc != 0)
        p680->v22(1, 0);
    int i = 0;
    if (0 < n) {
        int off = 0;
        do {
            E1Rect *p;
            if (off < 0 || i >= l->n)
                p = 0;
            else
                p = (E1Rect *)((char *)l->r + off);
            E1Rect rc = *p;
            if ((f4d5ac & 8) != 0)
                f4779b0(*p, 0xffff);
            int x = rc.l;
            int y = rc.t;
            rc.r++;
            rc.b++;
            if (g_5d20bc == 0) {
                G6Pl a((G6Dds *)p684);
                G6Pl b((G6Dds *)p688);
                G6Pl4 q(&b, x, y, rc.r - rc.l, rc.b - rc.t);
                ((G5Surf *)&a)->f495db0((int *)&q, x, y);
            } else {
                int hr = p684->BltFast(rc.l, rc.t, p688, &rc, 0x10);
                if (hr == -0x7789fe3e) {
                    f475360();
                    p684->BltFast(x, y, p688, &rc, 0);
                }
            }
            i++;
            off += 0x10;
        } while (i < n);
    }
    if ((f4d5ac & 0x20) != 0) {
        E1Rect r;
        r.t = 0;
        r.b = (LOM_SCREEN_H - 1);
        r.l = 0;
        r.r = (LOM_SCREEN_W - 1);
        ((E1Ui *)&g_584ae8)->f4779b0(r, 0xaaaa);
    }
}
