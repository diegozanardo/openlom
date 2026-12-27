#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" int f5397f0(void *, int, int, void *);
extern int g_5788c0;
struct ArmyH : ArmyA {
    int army_helper_427fa0(void *fp);
};
int ArmyH::army_helper_427fa0(void *fp)
{
    if (f5397f0(this, 4, 1, fp) != 1)
        return 0;
    if (f5397f0((char *)this + 4, 4, 1, fp) != 1)
        return 0;
    int *p = (int *)((char *)this + 0xc);
    if (f5397f0(p, 4, 1, fp) != 1)
        return 0;
    if ((*(int *)&g_state) >= 0x4b) {
        if (f5397f0((char *)this + 8, 4, 1, fp) != 1)
            return 0;
    } else {
        *(int *)((char *)this + 8) = 0;
    }
    if ((*(int *)&g_state) >= 0x58) {
        if (f5397f0((char *)this + 0x10, 4, 1, fp) != 1)
            return 0;
    } else {
        *(int *)((char *)this + 0x10) = 0;
    }
    int x = *p;
    if (x + 1 >= g_5788c0)
        g_5788c0 = x + 1;
    return 1;
}
