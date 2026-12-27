extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/video/events_video.h"
#include "../../include/lom/direct.h"
struct D2Ck {
    int w[0x3b];
};
struct D2Cc {
    char p00[0x310];
    D2Ck cur;
    unsigned stamp;
    int tick_cache(D2Ck *n);
};
int D2Cc::tick_cache(D2Ck *n)
{
    int same;
    unsigned t;
    t = GetTickCount();
    same = 1;
    if (t - stamp <= 0x1388 && cur.w[0] == n->w[0] && cur.w[2] == n->w[2] && cur.w[5] == n->w[5] &&
        cur.w[8] == n->w[8] && cur.w[1] == n->w[1] && cur.w[7] == n->w[7]) {
        if ((unsigned)cur.w[6] == (unsigned)n->w[6] || ((unsigned)cur.w[6] | 8) == (unsigned)n->w[6])
            goto lab;
    }
    same = 0;
lab:
    if (!same) {
        cur = *n;
        stamp = t;
    }
    return same;
}
