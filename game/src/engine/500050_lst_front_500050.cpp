#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/types/c_g6wincall.h"
struct G10Nd : G6WinCall {
    G10Nd *next;
};
struct G10Lf {
    char p[0x25318];
    char lom_gap_0[1440]; G10Nd *head;
    int lst_front_500050(unsigned h, int x);
    G10Nd *f5005f0(unsigned h) __asm__("__ZN5G10Tb14tab_get_5005f0Ej");
};
int G10Lf::lst_front_500050(unsigned h, int x)
{
    G10Nd *n = f5005f0(h);
    if (n != 0) {
        G10Nd *p = head;
        if (n == p) {
            n->f490370(x);
            return 1;
        }
        G10Nd *c = p->next;
        while (c != 0) {
            if (c == n) {
                p->next = c->next;
                n->next = head;
                head = n;
                n->f490370(x);
                return 1;
            }
            p = c;
            c = c->next;
        }
    }
    return 0;
}
