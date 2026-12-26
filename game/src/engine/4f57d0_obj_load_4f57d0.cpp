#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#include "../../include/lom/g6imp.h"
struct G10Ld {
    G6ImpEnt e;
    void *ic;
    int i10;
#else
struct G10Ld {
    char p[8];
    void *a8;
    int ic;
    int i10;
#endif
    int obj_load_4f57d0(lom_iptr a, int b, void *c);
};
extern "C" int __cdecl f4f3ac0(lom_iptr, int, void *, void *, void *);
int G10Ld::obj_load_4f57d0(lom_iptr a, int b, void *c)
{
#ifdef __LP64__
    return f4f3ac0(a, b, &e.raw, c, &i10);
#else
    return f4f3ac0(a, b, &a8, c, &i10);
#endif
}
