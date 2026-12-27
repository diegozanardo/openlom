#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sw.h"
struct Spr : G6Sw {};
struct Self {
    Spr *s[3];
    int cls7_helper_4b0860(int *q, int x, int y);
};
int Self::cls7_helper_4b0860(int *q, int x, int y)
{
    Rect4 b;
    int l, t, r, bb;
    Rect4 *p;
    volatile int pad[4];
    pad[0] = 0;
#define CHK(i) \
    if (s[i] != 0) { \
        p = s[i]->sw_rect(&b, x, y); \
        l = p->a; \
        t = p->b; \
        r = p->c; \
        bb = p->d; \
        if (r >= q[0] && bb >= q[1] && l <= q[2] && t <= q[3]) \
            return pad[0] + 1; \
    }
    if (s[0] != 0) { p = s[0]->sw_rect(&b, x, y); l = p->a; t = p->b; r = p->c; bb = p->d; if (r >= q[0] && bb >= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:29: []: object of unknown layout"), q[1]) && l <= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:29: []: object of unknown layout"), q[2]) && t <= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:29: []: object of unknown layout"), q[3])) return pad[0] + 1; }
    if (s[1] != 0) { p = s[1]->sw_rect(&b, x, y); l = p->a; t = p->b; r = p->c; bb = p->d; if (r >= q[0] && bb >= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:30: []: object of unknown layout"), q[1]) && l <= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:30: []: object of unknown layout"), q[2]) && t <= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:30: []: object of unknown layout"), q[3])) return pad[0] + 1; }
    if (s[2] != 0) { p = s[2]->sw_rect(&b, x, y); l = p->a; t = p->b; r = p->c; bb = p->d; if (r >= q[0] && bb >= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:31: []: object of unknown layout"), q[1]) && l <= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:31: []: object of unknown layout"), q[2]) && t <= (LOM_UNSHIFTED("src/eng/4b0860_cls7_helper_4b0860.cpp:31: []: object of unknown layout"), q[3])) return pad[0] + 1; }
    return pad[0];
}
