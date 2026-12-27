#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
struct G2aUnpack {
    static int __cdecl f432b30(int packed, int *t, int *b, int *c, int *d) __asm__("__Z25barter_unpack_item_432b30iPiS_S_S_");
};
int G2aBarter::f435670(int pid, int packed)
{
    int side;
    int t, b;
    if (pid == f8)
        side = 1;
    else if (pid == fc)
        side = 0;
    else
        return 0;
    if (!G2aUnpack::f432b30(packed, &t, &b, &packed, &pid))
        return 0;
    if (t == 0)
        return 0;
    int isval = (t >= 1 && t <= 4);
    int i = 0;
    char *q = &it[side * 7].t;
    for (; i < 7; ++i, q += 6) {
        G2aBItem *p = (G2aBItem *)(q - 4);
        if (isval && *q == t) {
            p->f432d40(t, p->v + b, packed, pid);
            return 1;
        }
        if (*q == 0) {
            p->f432d40(t, b, packed, pid);
            return 1;
        }
    }
    return 0;
}
