#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/stride.h"
struct G10EvArr {
    int n;
    char lom_gap_0[4]; int p4;
    G10Ev *a;
    void imp_release_all_4f1890();
};
void G10EvArr::imp_release_all_4f1890()
{
    for (int i = 0; i < n; i++)
#ifdef __LP64__
        ((G10Ev *)((LomImgRec *)a + i))->f4f0f60();
#else
        a[i].f4f0f60();
#endif
}
