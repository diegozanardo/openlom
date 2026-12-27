#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5Gs11 : GameState {
    int net_chk_pair(int *p);
};
#define E2PL(i) (((i) < 0 || (i) >= 0x10) ? 0 : (char *)this + (i) * 0x1d84 + 0x5068)
int G5Gs11::net_chk_pair(int *p)
{
    int r = 1;
    int ia = *(int *)((char *)this + (2712));
    char *pa = (((ia) < 0 || (ia) >= 0x10) ? 0 : (char *)this + ((lom_ix((ia) * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256));
    int ib = *(int *)((char *)this + (5128));
    char *pb = (((ib) < 0 || (ib) >= 0x10) ? 0 : (char *)this + ((lom_ix((ib) * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256));
    char fa = (*(unsigned *)(pa + (5920)) >> 1) & 1;
    char fb = ((*(unsigned *)(pb + (5920)) >> 1) & 1) << 1;
    char t = (char)p[1];
    char *xa;
    char *xb;
    int v;
    int w;
    int f;
    switch (t) {
    case 0xd:
    case 0x1e:
    case 0x44:
    case 0x45:
        xa = (((ia) < 0 || (ia) >= 0x10) ? 0 : (char *)this + ((lom_ix((ia) * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256));
        xb = (((ib) < 0 || (ib) >= 0x10) ? 0 : (char *)this + ((lom_ix((ib) * 0x1d84) - 0) / 7556 * 8384 + 0) + (32256));
        if (xa == 0 || xb == 0)
            goto done;
        break;
    default:
        goto done;
    }
    switch (fb | fa) {
    case 0:
        if (t != ':')
            goto done;
        v = *(int *)(xa + (5924));
        if (g_5d1e84 == 0)
            goto one;
        w = g_5d1e84->f4b7dd0();
        goto cmp;
    case 1:
        v = *(int *)(xb + (5924));
        break;
    case 2:
        v = *(int *)(xa + (5924));
        break;
    case 3:
        if (g_5d1e84 == 0) {
            f = 1;
        } else {
            v = g_5d1e84->f390;
            w = g_5d1e84->f4b7dd0();
            f = v == w;
        }
        if (!f)
            r = 0;
    default:
        goto done;
    }
    if (g_5d1e84 == 0) {
one:
        w = 1;
    } else {
        w = g_5d1e84->f4b7dd0();
    }
cmp:
    if (v != w)
        r = 0;
done:
    if (chk_event_481e40(p) == 0)
        r = 0;
    return r;
}
