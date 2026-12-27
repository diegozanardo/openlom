#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int G9Tm::f4c7390(void *fp)
{
    EnterCriticalSection(cs);
    f539660(&a4, 4, 1, fp);
    f539660(&a8, 4, 1, fp);
    if (ac != 0)
        f539660(a0, ac * 6, 1, fp);
    f539660(&cnt, 4, 1, fp);
    int n = cnt;
    if (n != 0) {
        int i = 0;
        if (0 < n) {
            do {
                ((G9Ob *)&arr[i])->f4c5840(fp);
                i++;
            } while (i < cnt);
        }
    }
    dflt.f4c5840(fp);
    LeaveCriticalSection(cs);
    return 1;
}
