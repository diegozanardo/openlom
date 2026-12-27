#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
struct D2Zh : G12Bt {
    void sq_add_all(unsigned mask);
};
extern unsigned g_5a7bcc;
extern int *g_5a7bd0;
void D2Zh::sq_add_all(unsigned mask)
{
    G12Un48 *u;
    f52bc40();
    for (u = (G12Un48 *)g_5ae974.f4fbe60(0, 0); u != 0; u = (G12Un48 *)g_5ae974.f4fbe60((G12Army *)u, 0)) {
        if (u->f407d50() == 0 && u->f48 == owner && (mask & (1 << u->f5ac)) != 0)
            ((G12Z7 *)this)->f52dda0(u);
    }
    ((G12Vm *)g_5a7b78)->f4d05e0(g_5a7bcc, g_5a7bd0);
}
