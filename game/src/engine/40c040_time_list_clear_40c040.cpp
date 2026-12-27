#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/combat_time.h"
struct __attribute__((aligned(8))) G1BTab {
    int f0; char lom_gap_0[4]; int  f4;
    void f4d61b0(int *p) __asm__("__ZN9PairTable4initEPK9PairEntry");
};
extern G1BTab g_578090;
extern int g_578188;
void G1BListB::f40c040()
{
    g_578090.f4d61b0(&g_578188);
    G1BNodeB *n = head;
    while (n != 0) {
        G1BNodeB *c = n;
        n = c->next;
        f40c030(c);
    }
    head = 0;
}
