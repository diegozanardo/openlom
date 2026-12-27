#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
typedef unsigned char *G10Src;
#else
typedef lom_iptr G10Src;
#endif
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
#ifdef __LP64__
    int obj_load_4f57d0(G10Src a, int b, void *c) __asm__("__ZN5G10Ld15obj_load_4f57d0EliPv");
#else
    int obj_load_4f57d0(G10Src a, int b, void *c);
#endif
};
extern "C" int __cdecl f4f3ac0(G10Src, int, void *, void *, void *);
int G10Ld::obj_load_4f57d0(G10Src a, int b, void *c)
{
#ifdef __LP64__
    return f4f3ac0(a, b, &e.raw, c, &i10);
#else
    return f4f3ac0(a, b, &a8, c, &i10);
#endif
}
