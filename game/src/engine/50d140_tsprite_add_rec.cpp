extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
struct S {
    int w[12];
};
struct T {
    int cap;
    int n;
    S *arr;
    int tsprite_add_rec(S *s);
};
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
int T::tsprite_add_rec(S *s)
{
#ifdef __LP64__
    if (n < 2) {
    lom_dbg_tn("wr", n, cap, (long)sizeof(G7S12), 0);
    lom_dbg_tn("src", lom_cld(8, &(((G7S12 *)s)->a0)), ((G7S12 *)s)->a4, lom_cld(8, &(((G7S12 *)s)->a8)), lom_cld(8, &(((G7S12 *)s)->a10)));
    lom_dbg_tn("src2", lom_cld(8, &(((G7S12 *)s)->a18)), lom_cld(8, &(((G7S12 *)s)->a1c)), lom_cld(8, &(((G7S12 *)s)->a20)), ((G7S12 *)s)->a24);
    }
#endif
    int k = n;
    if (k >= cap)
        return -1;
    if (arr == 0)
        return -1;
#ifdef __LP64__
    ((G7S12 *)arr)[k] = *(G7S12 *)s;
#else
    arr[k] = *s;
#endif
    n++;
    return k;
}
