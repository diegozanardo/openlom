#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DS6 {
    void art_run_script_all_428860(G1DVm *vm, unsigned a, int *b);
};
void G1DS6::art_run_script_all_428860(G1DVm *vm, unsigned a, int *b)
{
    int i = 0;
    g_555d70 = 0;
    g_555d74 = PF(this, int, 167724);
    if (0 < PF(this, int, 167720)) {
        int *p = (int *)((char *)this + (167092));
        do {
            *(long *)&g_5788c4 = (long)(p - 3);
            g_555d6c = *p;
            vm->f4d05e0(a, b);
            int t = vm->f6c;
            vm->f6c = vm->f70;
            if (t != 0)
                return;
            i++;
            p += (8);
        } while (i < PF(this, int, 167720));
    }
}
