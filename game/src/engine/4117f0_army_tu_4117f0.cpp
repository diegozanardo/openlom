#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g12sl.h"
struct Vd {
    ~Vd(); virtual void scalar_dtor_slot(unsigned);
    int w[10];
    char lom_gap_0[40]; void *l[6];
};
struct Sb {
    void f4b0260() __asm__("__ZN5G7Tri7f4b0260Ev");
    void f42d4f0() __asm__("__ZN6G1DImp7f42d4f0Ev");
};
struct ArmyH : ArmyA {
    void army_tu_4117f0(unsigned fl);
};
void ArmyH::army_tu_4117f0(unsigned fl)
{
    unsigned f1 = fl & 1;
    int n = 0xf;
    char *p = (char *)this + (432);
    do {
        if (f1 != 0) {
            Vd *v = ((G12Sl *)(p - (48)))->f5291e0();
            if (v != 0) {
                for (int k = 0; k < 6; k++)
                    v->l[k] = 0;
                lom_delete(v);
            }
        }
        *(long *)(p - (8)) = 0;
        lom_cst(8, &(*(int *)p),  (0));
        *(long *)(p - (16)) = 0;
        p += (120);
        n--;
    } while (n != 0);
    if ((fl & 2) != 0) {
        if (PF(this, Vd *, 88) != 0) {
            lom_delete(PF(this, Vd *, 88));
            lom_cst(8, &(PF(this, int, 88)),  (0));
        }
        if (PF(this, Vd *, 2320) != 0) {
            lom_delete(PF(this, Vd *, 2320));
            PF(this, void *, 2320) = 0;
        }
        if (PF(this, Vd *, 2336) != 0) {
            lom_delete(PF(this, Vd *, 2336));
            PF(this, void *, 2336) = 0;
        }
        ((Sb *)((char *)this + (2224)))->f4b0260();
        ((Sb *)((char *)this + (2248)))->f42d4f0();
    } else {
        lom_cst(8, &(PF(this, int, 88)),  (0));
        PF(this, void *, 2320) = 0;
        PF(this, void *, 2336) = 0;
        lom_cst(8, &(PF(this, int, 2240)),  (0));
        lom_cst(8, &(PF(this, int, 2232)),  (0));
        lom_cst(8, &(PF(this, int, 2224)),  (0));
        PF(this, void *, 2280) = 0;
        PF(this, void *, 2288) = 0;
        PF(this, void *, 2296) = 0;
        PF(this, void *, 2304) = 0;
    }
    lom_cst(8, &(PF(this, int, 152)),  (0));
    lom_cst(8, &(PF(this, int, 2184)),  (-1));
    PF(this, int, 2212) = -1;
}
