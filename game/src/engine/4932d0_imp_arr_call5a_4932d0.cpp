#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#ifdef __LP64__
extern "C" int _ZN5G6Pl57f47edc0EjiPc(G6Pl5 *k, unsigned b, int c, char *d) __asm__("__ZN6G4CFnt7f47edc0EiiPc");
extern "C" int _ZN8G6ImpArr7f4932d0EijiPc(G6ImpArr *s, int a, unsigned b, int c, char *d);
extern "C" int _ZN8G6ImpArr7f4932d0EijiPc(G6ImpArr *s, int a, unsigned b, int c, char *d)
{
    G6Pl5 *k = (G6Pl5 *)s->f492de0(a);
    if (k != 0)
        return _ZN5G6Pl57f47edc0EjiPc(k, b, c, d);
    return 0;
}
#else
void G6ImpArr::f4932d0(int a, unsigned b, int c, char *d)
{
    G6Pl5 *k = (G6Pl5 *)f492de0(a);
    if (k != 0)
        k->f47edc0(b, c, d);
}
#endif
