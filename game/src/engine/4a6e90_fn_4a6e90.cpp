#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct GS {
    lom_uptr find(int, int) __asm__("__ZN9GameState4findEii");
};
extern GS g_5aa12c;
struct Self : Map {
    void fn_4a6e90(int a, int r, lom_iptr arg, int (*cb)(lom_uptr, lom_iptr));
};
void Self::fn_4a6e90(int a, int r, lom_iptr arg, int (*cb)(lom_uptr, lom_iptr))
{
    int w = PF(this, int, 196);
    if (r < 0)
        r = -r;
    int x1 = r + a % w;
    int x0 = a % w - r;
    int y0 = a / w - r;
    a = r + a / w;
    r = x1;
    if (PF(this, int, 24) == 0) {
        if (x0 < 0)
            x0 = 0;
        if (y0 < 0)
            y0 = 0;
        if (w <= x1)
            x1 = w - 1;
        r = x1;
        if (PF(this, int, 200) <= a)
            a = PF(this, int, 200) - 1;
    }
    for (;; x0++) {
        if (r < x0)
            return;
        for (int y = y0; y <= a; y++) {
            int c = loc_find_id_of_class(loc_index(x0, y), 0);
            lom_uptr u = g_5aa12c.find(c, 0);
            if (u != 0 && cb(u, arg) == 0)
                return;
        }
    }
}
