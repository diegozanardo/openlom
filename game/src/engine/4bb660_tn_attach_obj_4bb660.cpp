#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
extern char g_5aa780[];
extern char g_55d6d0[];
int G8Tn::f4bb660()
{
    if (G2C(int, 5896) < 0) {
        unsigned char *p = f523350(*(int *)&g_5aa780);
        if (p == 0)
            return -1;
        G8Ls l;
        l.f49dd20(g_55d6d0);
        int id = ((G8Im *)&g_5a7b50)->f4923e0(LOM_P2I(p), &l);
        G2C(int, 5896) = id;
        G2C(int, 5900) = *(int *)&g_5aa780;
        G8Ob *o = ((G8Im *)&g_5a7b50)->f492850(id);
        if (o != 0) {
            o->f49ab90(1);
            return G2C(int, 5896);
        }
    } else {
        if (G2C(int, 5900) == *(int *)&g_5aa780)
            return G2C(int, 5896);
        unsigned char *p = f523350(*(int *)&g_5aa780);
        if (p == 0)
            return -1;
        G8Ob *o = ((G8Im *)&g_5a7b50)->f492850(G2C(int, 5896));
        if (o == 0)
            return -1;
        if (o->f49b450(p, 0) == 0)
            return -1;
        G2C(int, 5900) = *(int *)&g_5aa780;
        ((G8Ra *)&g_res)->f4f6670(o);
    }
    return G2C(int, 5896);
}
