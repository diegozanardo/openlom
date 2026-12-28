#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/hud_time.h"
#include "../../include/lom/types/army_unit.h"
struct __attribute__((aligned(8))) D3Bl47c040 {
    char p00[0xc0];
    char lom_gap_0[104]; int cnt;
    int f4b1490(ArmyC *a, int *p) __asm__("__ZN4G7Zz7f4b1490EP5ArmyCPi");
    int f4b18c0(void *e, int a, int b, int *c, int *d) __asm__("__ZN5G7Map7f4b18c0EPviiPcPi");
    char f4b13a0(int i) __asm__("__ZN4G7Zz7f4b13a0Ei");
};
extern int g_5aea2c;
struct D3Ac47c040 : ArmyC {
    void f4117f0(unsigned fl) __asm__("__ZN5ArmyH14army_tu_4117f0Ej");
};
struct D3Pn47c040 {
    int w[0x3e];
    void army_place_47c040(int *p);
    D3Bl47c040 *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
    void f47bfe0(int *p) __asm__("__ZN5G4CL27f47bfe0EPv");
};
typedef void (__cdecl *D3Cb47c040)(int, int);
void D3Pn47c040::army_place_47c040(int *p)
{
    ArmyC loc;
    ArmyUnit *e = g_state.lookup_unit(p[0], 0x6f);
    if ((p[0x3b] & 0xe0U) != 0) {
        if (e == 0) {
            { extern void lom_job_run(const void *, int *) __asm__("_lom_job_run"); lom_job_run(p, 0); }
        } else {
            e->f415170(&loc, p[2]);
            if (loc.unit_count > 0) {
                if ((p[0x3b] & 0x20U) != 0)
                    lom_cst(8, &(e->f54),  (0x40000));
                else if ((p[0x3b] & 0x40U) != 0)
                    lom_cst(8, &(e->f54),  (0x80000));
                else
                    lom_cst(8, &(e->f54),  (0x100000));
                f4c6fc0()->f4b1490(&loc, p);
                ((D3Ac47c040 *)&loc)->f4117f0(0);
            } else {
                { extern void lom_job_run(const void *, int *) __asm__("_lom_job_run"); lom_job_run(p, 0); }
                ((D3Ac47c040 *)&loc)->f4117f0(0);
            }
        }
        return;
    }
    if (e == 0 || (~e->flags & 0x100) == 0)
        return;
    int iv4 = e->location;
    int iv5 = p[5];
    if ((p[0x3b] & 4U) == 0 && e->f420890(iv5) == 0) {
        p[3] = 0;
        p[6] = p[6] | 0x80;
    } else {
        if ((e->f54 & 0x100000) != 0) {
            if (f4c6fc0()->f4b18c0(e, iv4, iv5, p + 9, p + 3) != 0)
                goto L23d;
        }
        e->f415170(&loc, p[2]);
        iv4 = 0;
        if (loc.unit_count < 1) {
            iv5 = 0;
        } else {
            iv5 = f4c6fc0()->f4b1490(&loc, p);
        }
        ((D3Ac47c040 *)&loc)->f4117f0(0);
        if (iv5 == 0) {
            p[3] = 0;
            p[6] = p[6] | 0x80;
        } else {
            iv5 = f4c6fc0()->cnt;
            p[3] = iv5;
            if (iv5 < g_5aea2c) {
                if (0 < iv5) {
                    do {
                        *((char *)p + iv4 + 0x24) = f4c6fc0()->f4b13a0(iv4);
                        iv4++;
                    } while (iv4 < iv5);
                }
            } else {
                p[3] = 0;
                p[6] = p[6] | 0x80;
            }
        }
    }
L23d:
    f47bfe0(p);
}
