#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
#include "../../include/lom/lp64.h"
int G5Win2::f48e0a0(int a, int b)
{
    G5Win2 *t = this;
    for (;;) {
        if (a == 0x1b && b != 0 && g5_unit != 0) {
            unsigned f = LOM_WTAG(t, 2);
            int *q = (int *)LOM_WVAL(t, 2);
#ifdef __LP64__
            if ((char)f == 6 && (f & 0x100) == 0 && 0 < ((ScriptProc *)q)->count) {
#else
            if ((char)f == 6 && (f & 0x100) == 0 && 0 < q[1]) {
#endif
                g5_unit->f4d09a0(LOM_WTAG(t, 2), (int *)LOM_WVAL(t, 2), 0);
                return 1;
            }
        }
        if (a == 0xd && b != 0 && g5_unit != 0) {
            unsigned f = LOM_WTAG(t, 3);
            int *q = (int *)LOM_WVAL(t, 3);
#ifdef __LP64__
            if ((char)f == 6 && (f & 0x100) == 0 && 0 < ((ScriptProc *)q)->count) {
#else
            if ((char)f == 6 && (f & 0x100) == 0 && 0 < q[1]) {
#endif
                g5_unit->f4d09a0(LOM_WTAG(t, 3), (int *)LOM_WVAL(t, 3), 0);
                return 1;
            }
        }
        if (g_583610w != 0)
            return ((G5Win2 *)g_583610w)->f48e170(a, b);
        if ((*(unsigned char *)((char *)t + (8)) & 4) != 0) {
            t = *(G5Win2 **)t;
            if (t == 0)
                return 0;
            continue;
        }
        return 1;
    }
}
