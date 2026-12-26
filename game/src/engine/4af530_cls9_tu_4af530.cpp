#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g7e30.h"
#include "../../include/lom/lp64.h"
struct E4af530 : G7E30 {
    int f[13];
};
#ifdef __LP64__
struct Mis4af530 {
    int t1; lom_iptr v1; int t2; lom_iptr v2; int t3; lom_iptr v3;
    int f18, res[3], stamp[3];
};
#endif
struct T4af530 {
    int f0, n;
    E4af530 *a;
    void cls9_tu_4af530();
};
void T4af530::cls9_tu_4af530()
{
    int i;
    for (i = 0; i < n; i++)
#ifdef __LP64__
        ((E4af530 *)((Mis4af530 *)a + i))->cls9_tu_4af280();
#else
        a[i].cls9_tu_4af280();
#endif
}
