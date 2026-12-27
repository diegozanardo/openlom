#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g4cuicall.h"
#include "../../include/lom/types/c_g6objcall.h"
struct __attribute__((aligned(8))) G10Lw : G6ObjCall {
    G10Lw *next;
    int f48ed70(int a) __asm__("__ZN5G5Win7f48ed70Ei");
};
struct G10Lp {
    char p[0x25318];
    char lom_gap_0[1440]; G10Lw *head;
    G4CUiCall q;
    char p2[0x25634 - 0x2531c - 1];
    char lom_gap_1[308]; int k;
    G10Lw *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    int unlink_4fffc0(unsigned id);
};
int G10Lp::unlink_4fffc0(unsigned id)
{
    k = 0;
    G10Lw *w = f5005f0(id);
    if (w) {
        G10Lw *cur = head;
        int found = 0;
        G10Lw *prev = 0;
        while (cur) {
            if (cur == w) {
                cur = cur->next;
                found = 1;
                if (prev == 0)
                    head = cur;
                else
                    prev->next = cur;
                break;
            }
            prev = cur;
            cur = cur->next;
        }
        if (found) {
            w->next = 0;
            w->f48ed70(-1);
            if (head)
                head->f4903e0();
            q.f473930();
            return 1;
        }
    }
    return 0;
}
