#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
int G9Cq::f4c50a0(char *p, int *n)
{
    int len;
    int r;
    EnterCriticalSection(cs);
    int h = a;
    if (h == b) {
        r = 0;
        *n = r;
    } else {
        f4c4fa0((char *)&len, 4);
        if (p == 0) {
            a = h;
            *n = len;
            r = 1;
        } else if (len > *n) {
            a = h;
            *n = len;
            r = 0;
        } else {
            *n = len;
            f4c4fa0(p, len);
            r = 1;
        }
    }
    LeaveCriticalSection(cs);
    return r;
}
