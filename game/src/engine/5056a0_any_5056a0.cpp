#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_g6wincall.h"
struct G10Nn {
    G10Nn *next;
    char pad[0x7c];
};
struct G10Na {
    char p[0x25318];
    char lom_gap_0[1440]; G10Nn *head;
    char q[0x255a0 - 0x2531c];
    char lom_gap_1[300]; G10Nn *tab;
    G6WinCall *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    int any_5056a0(unsigned id);
};
int G10Na::any_5056a0(unsigned id)
{
    G6WinCall *w = f5005f0(id);
    if (w) {
        for (G10Nn *n = head; n; n = n->next) {
            if (w->f48fc00(LOM_PD32(n, tab) + 0x11000000))
                return 1;
        }
    }
    return 0;
}
