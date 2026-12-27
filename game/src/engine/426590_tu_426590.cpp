#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_5a7b78;
extern int g_5a7cf4, g_5a7cf8;
void G1CArmyC::f426590(int n, unsigned mask)
{
    if (0 < n) {
        int done;
        do {
            int i = 0;
            done = 1;
            if (0 < PF(this, int, 152)) {
                G1CSlotQ *s = (G1CSlotQ *)&slots[0];
                do {
                    int lo, hi;
                    if ((mask & (1 << i)) != 0) {
                        s->f522000(&lo, &hi);
                        if (lo < hi) {
                            int r = s->f528320(1);
                            if (r != 0) {
                                GameScript *vm = g_5a7b78;
                                VM_PUSH_LOCALVAL(vm, 1, id);
                                vm = g_5a7b78;
                                int b = i;
                                VM_PUSH_LOCALVAL(vm, 1, b);
                                g_5a7b78->exec_checked(g_5a7cf4, LOM_GPAY(g_5a7cf8), -2);
                            }
                            n--;
                            if (n == 0)
                                return;
                            s->f522000(&lo, &hi);
                            if (lo < hi)
                                done = 0;
                        }
                    }
                    i++;
#ifdef __LP64__
                    s = (G1CSlotQ *)lom_slot4c_nextp((char *)s);
#else
                    s++;
#endif
                } while (i < PF(this, int, 152));
            }
        } while (done == 0);
    }
}
