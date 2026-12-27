#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
void G8Bs::f4bf000(G8Vm *v, unsigned a, int *b)
{
    int i = 0;
    if (0 < cnt) {
        do {
            if (f4beef0(i) != 0) {
                G8Pr e;
                e.a = 1;
                e.b = i;
                if (v->cnt != 0) {
                    int *s = v->st;
                    int c = --v->cnt;
                    *(G8Pr *)(s + (((lom_ix(c * 2) * 4 - 0) / 8 * 16 + 0) / 4)) = e;
                } else {
                    *(int *)((char *)v + (248)) = 3;
                    v->f4d4550();
                    *(int *)((char *)v + (248)) = 0;
                    *(int *)((char *)v + (288)) = 0;
                }
                v->f4d05e0(a, LOM_SVP(b));
                int old = v->f6c;
                v->f6c = v->f70;
                if (old != 0)
                    return;
            }
            i++;
        } while (i < cnt);
    }
}
