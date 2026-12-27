#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DS9 {
    char p[0x1c];
    char lom_gap_0[20]; G1DNode *head;
    void art_run_script_flag10_428b40(G1DVm *vm, unsigned a, int *b);
};
void G1DS9::art_run_script_flag10_428b40(G1DVm *vm, unsigned a, int *b)
{
    G1DNode *cur, *nx;
    for (cur = ((G1DSelf *)this)->head; cur; cur = nx) {
        nx = cur->next;
        if ((PF(h427b80(cur->id), unsigned char, 32) & 0x10) == 0)
            continue;
        *(long *)&g_5788c4 = (long)cur;
        g_555d6c = cur->fc;
        vm->f4d05e0(a, b);
        int t = vm->f6c;
        vm->f6c = vm->f70;
        if (t != 0)
            return;
    }
}
