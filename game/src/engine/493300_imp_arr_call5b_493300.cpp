#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
#ifdef __LP64__
extern "C" int _ZN5G6Pl57f47ef90Eii(G6Pl5 *k, int a, int b) __asm__("__ZN1S1fEii$40c0fefd");
extern "C" int _ZN8G6ImpArr7f493300Eiii(G6ImpArr *s, int a, int b, int c);
extern "C" int _ZN8G6ImpArr7f493300Eiii(G6ImpArr *s, int a, int b, int c)
{
    G6Pl5 *k = (G6Pl5 *)s->f492de0(a);
    if (k != 0)
        return _ZN5G6Pl57f47ef90Eii(k, b, c);
    return 0;
}
#else
void G6ImpArr::f493300(int a, int b, int c)
{
    G6Pl5 *k = (G6Pl5 *)f492de0(a);
    if (k != 0)
        k->f47ef90(b, c);
}
#endif
