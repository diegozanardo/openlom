#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sw.h"
struct Q {
    void f49dcc0(int) __asm__("__ZN6G7Tr3b7f4b0310Ei");
};
struct ArmyH : Entity {
    void army_tu_4193e0(int d);
};
void ArmyH::army_tu_4193e0(int d)
{
    int cur;
    if (d == (cur = (lom_cld(8, &PF(this, int, 136)))))
        return;
    int diff = (d - cur) & 7;
    int n;
    if ((char)diff > 3)
        n = cur - 1;
    else
        n = cur + 1;
    n &= 7;
    this->f4f5b70_call(n);
    ((Q *)&PF(this, char, 2224))->f49dcc0(n);
    if (PF(this, G6Sw *, 2320))
        PF(this, G6Sw *, 2320)->f49dcc0(n);
    if (PF(this, G6Sw *, 2336))
        PF(this, G6Sw *, 2336)->f49dcc0(n);
    lom_cst(8, &(PF(this, int, 136)),  (n));
}
