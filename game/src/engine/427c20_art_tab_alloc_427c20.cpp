#include "../../include/lom/unit.h"
#include "../frozen/59626d7c3427855b.h"
int G1CArtTab::f427c20(int n)
{
    ((G1CVmLink *)g_5788b8)->f4d61b0(g_5788d0);
    ((G1CVmLink *)g_578810)->f4d61b0(g_578980);
    if (n < 1)
        return 0;
    f427df0();
    arr = new G1CRec80[n];
    if (arr == 0)
        return 0;
    cap = n;
    cnt = 0;
    return 1;
}
