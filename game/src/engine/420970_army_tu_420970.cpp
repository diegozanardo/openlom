#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct W {
    int a(int, void *) __asm__("__ZN4D2Bo9best_slotEjPc");
};
struct Self : Entity {
    int army_tu_420970();
    int n() __asm__("__ZN5ArmyH14army_tu_4192c0Ev");
    int d(int, int) __asm__("__ZN4Self14army_tu_4208d0Eii");
    W *g() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    int c(int) __asm__("__ZN5G8Ent7f4c2a10Ei");
};
int Self::army_tu_420970()
{
    int cnt = n();
    for (int i = 0; i < 8; i++) {
        int r = d(location, i);
        if (r != location && cnt >= c(g()->a(r, this)))
            return 1;
    }
    return 0;
}
