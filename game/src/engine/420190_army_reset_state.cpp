#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/c_R1k.h"
extern char g_5aa12c[];
extern char g_5aa78c[];
extern char g_5aad68[];
extern int g_5cd2f0;
extern char *g_5cd2f4;
extern int g_5a7d8c;
extern int g_5aa7d4;
extern R1k g_rec_5a7d90[];
struct Tb {
    int f4e7400(int, int *, int *, int) __asm__("__ZN4G9Pg7f4e7400EiPiS0_i");
};
struct Sub {
    void f4010d0(void *) __asm__("__ZN9Obj4010d016army_init_4010d0EP6Entity");
};
struct Sl {
    void f428680(int, int) __asm__("__ZN4Self18army_helper_428680Eii");
};
struct ArmyH : ArmyA {
    void army_reset_state();
    void f4176d0(int) __asm__("__ZN7A4176d014army_tu_4176d0Ei");
};
void ArmyH::army_reset_state()
{
    int i = 0;
    int a;
    int b;
    PF(this, int, 2400) = 0;
    PF(this, unsigned, 96) &= 0x99ffffd7;
    PF(this, char, 2404) = 0;
    PF(this, int, 2408) = 0;
    PF(this, char, 2412) = -1;
    f4176d0(0);
    int *sb = (int *)((char *)this + (200));
    lom_cst(8, &(sb[0]),  (1));
    lom_cst(8, &(sb[(2)]),  (-1));
    lom_cst(8, &(sb[(6)]),  (-1));
    ((char *)sb)[(32)] = 0;
    PF(this, char, 376) = 0;
    ((Sub *)sb)->f4010d0(this);
    if (0 < PF(this, int, 152)) {
        char *s = (char *)this + (384);
        do {
            ((Sl *)s)->f428680(PF(this, int, 80), i);
            int id = *(int *)s;
            char *u;
            if (id >= 0 && id < g_5cd2f0 && g_5cd2f4 != 0)
                u = g_5cd2f4 + ((lom_ix(id * 1000) - 0) / 1000 * 1104 + 0);
            else
                u = 0;
            if ((PF(u, unsigned, 40) & 0x400) == 0)
                PF(this, unsigned, 448) &= 0xffdfffff;
            if ((PF(u, unsigned, 40) & 0x400000) == 0)
                PF(this, unsigned, 448) &= 0xffbfffff;
            if ((PF(u, unsigned, 40) & 0x800000) == 0)
                PF(this, unsigned, 448) &= 0xff7fffff;
            i++;
            s += (120);
        } while (i < PF(this, int, 152));
    }
    if (((GameState *)&g_5aa12c)->f47c9e0_u(PF(this, int, 144)) == 0 && PF(this, int, 144) == g_rec_5a7d90[g_5a7d8c].state) {
        char c8[4];
        if (PF(this, int, 144) == g_5aa7d4) {
            if (((Tb *)&g_5aa78c)->f4e7400(PF(this, char, 2360), (int *)c8, &a, 1) != 0) {
                PF(this, char, 2412) = c8[0] + 1;
                return;
            }
        } else {
            if (((Tb *)&g_5aad68)->f4e7400(PF(this, char, 2360), (int *)c8, &a, 1) != 0)
                PF(this, char, 2412) = c8[0] + 1;
        }
    }
}
