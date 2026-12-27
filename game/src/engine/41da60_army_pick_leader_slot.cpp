#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Sl {
    int id;
    int f415470() __asm__("__ZN5ArmyH14army_tu_415470Ev");
    int f525f10() __asm__("__ZN5G12Sl7f525f10Ev");
    int f525fc0() __asm__("__ZN5G12Sl7f525fc0Ev");
};
struct __attribute__((aligned(8))) Ent {
    int id;
    char lom_gap_0[4]; char pad0[0xc];
    char lom_gap_1[4]; int x;
    char lom_gap_2[4]; char pad1[0x4c - 0x14];
char lom_gap_3[32]; };
struct Tc {
    int cnt;
    int id;
};
struct ArmyH : ArmyA {
    void army_pick_leader_slot();
};
void ArmyH::army_pick_leader_slot()
{
    int i;
    lom_cst(8, &(PF(this, int, 160)),  (-1));
    for (i = 0; i < PF(this, int, 152); i++) {
        if (((Ent *)((char *)this + (384)))[i].id >= 0 && ((Sl *)&((Ent *)((char *)this + (384)))[i])->f415470() != 0) {
            lom_cst(8, &(PF(this, int, 160)),  (i));
            break;
        }
    }
    if (PF(this, int, 160) < 0) {
        for (i = 0; i < PF(this, int, 152); i++) {
            if (((Sl *)&((Ent *)((char *)this + (384)))[i])->f525f10() != 0) {
                lom_cst(8, &(PF(this, int, 160)),  (i));
                break;
            }
        }
        if (PF(this, int, 160) < 0) {
            int best;
            for (i = 0; i < PF(this, int, 152); i++) {
                if (((Sl *)&((Ent *)((char *)this + ( 384 )))[i])->f525fc0() >= 0 && (PF(this, int, 160) < 0 || ((Ent *)((char *)this + ( 384 )))[i].x > best)) {
                    lom_cst(8, &(PF(this, int, 160)),  (i));
                    best = ((Ent *)((char *)this + (384)))[i].x;
                }
            }
        }
    }
    if (PF(this, int, 160) < 0) {
        int best;
        int j;
        for (j = 0; j < PF(this, int, 152); j++) {
            if (PF(this, int, 160) < 0 || ((Ent *)((char *)this + ( 384 )))[j].x > best) {
                lom_cst(8, &(PF(this, int, 160)),  (j));
                best = ((Ent *)((char *)this + (384)))[j].x;
            }
        }
        if (PF(this, int, 160) < 0) {
            Tc tab[15];
            int n = 0;
            int top = 1;
            lom_cst(8, &(PF(this, int, 160)),  (0));
            for (i = 0; i < ((volatile int *)this)[(38)]; i++) {
                int k;
                for (k = 0; k < n; k++)
                    if (tab[k].id == ((Ent *)((char *)this + (384)))[i].id)
                        break;
                if (k == n) {
                    tab[k].cnt = 1;
                    tab[k].id = lom_cld(8, &(((Ent *)((char *)this + (384)))[i].id));
                    n++;
                } else {
                    int c = ++tab[k].cnt;
                    if (c > top) {
                        top = c;
                        lom_cst(8, &(PF(this, int, 160)),  (i));
                    }
                }
            }
        }
    }
}
