#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6wincall.h"
struct G11Nn : G6WinCall {
    G11Nn *next;
    char pad[0x7c];
};
struct G11Na {
    char p[0x25318];
    char lom_gap_0[1440]; G11Nn *head;
    G11Nn *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
    int ui_any_hit_or_self_505750(unsigned id);
};
int G11Na::ui_any_hit_or_self_505750(unsigned id)
{
    G11Nn *w = f5005f0(id);
    if (w) {
        for (G11Nn *n = head; n; n = n->next) {
            if (n == w || n->f48fc00(id))
                return 1;
        }
    }
    return 0;
}
