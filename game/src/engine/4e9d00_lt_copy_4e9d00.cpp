#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
G9Lt *G9Lt::f4e9d00(G9Lt *src)
{
    f4e9cb0();
    a0 = src->a0;
    a4 = src->a4;
    a8 = src->a8;
    int cnt = src->n20c;
    int i = 0;
    n20c = cnt;
    if (0 < cnt) {
        G9Rc *d = r;
        do {
            G9Rc *s = (G9Rc *)((char *)src - (char *)this + (char *)d);
            i++;
            *d = *s;
            d++;
        } while (i < n20c);
    }
    n210 = src->n210;
    n214 = src->n214;
    return this;
}
