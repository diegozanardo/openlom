#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/core/pools.h"
struct __attribute__((aligned(8))) D2Uf {
    char p00[0x0c];
    char lom_gap_0[12]; int f0c;
    char lom_gap_1[4]; int f10;
    char lom_gap_2[4]; char p14[8];
    char lom_gap_3[8]; int f1c;
    char lom_gap_4[4]; char p20[8];
    char lom_gap_5[8]; int f28;
    char lom_gap_6[4]; char p2c[4];
    char lom_gap_7[4]; unsigned char f30;
    char p31[0x48 - 0x31];
    char lom_gap_8[24]; int f48;
    char lom_gap_9[4]; char p4c[0x538 - 0x4c];
    char lom_gap_10[772]; int f538;
    int f5071c0(int owner) __asm__("__ZN5G11Ia26army_flag_clear_for_5071c0Ei");
    int f419460() __asm__("__ZN5ArmyF16army_flag_419460Ev");
    int f416a30() __asm__("__ZN5ArmyH14army_tu_416a30Ev");
};
struct D2Zk : G12Z7 {
    char p2ec[4];
    int f2f0;
    void sq_focus(D2Uf *u);
};
struct D2Bq6 {
    int f427880(int *p, int k) __asm__("__ZN7G1CRuns7f427880EPii");
};
struct D2Fz {
    void f51ab30(int a, int b, int c, int d) __asm__("__ZN7E4GBase3v10Eiiii");
};
extern D2Fz g_5876d0;
extern char g_5a79e4;
extern int g_5ae95c;
extern int g_5743b4;
extern D2Bq6 g_5aeefc;
void D2Zk::sq_focus(D2Uf *u)
{
    int pos;
    int cell;
    int i;
    int b;
    G12Un48 *t;
    if (f2f0 != 0 && f2e8 != 3 && f2e8 != 6 && u->f5071c0(f00) != 0 && (u->f30 & 8) == 0 && g_5a79e4 == -1
        && (g_5ae95c == 0 || ((Map *)&g_5ae958)->f4abdc0(u->f1c, f00) != 0)
        && (u->f0c < 0 || u->f0c >= LOM_SCREEN_W || u->f10 < 0 || u->f10 >= LOM_MAP_H)
        && (u->f28 == g_5743b4 || (t = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(g_5743b4, 0)) == 0
            || t->f48 != u->f48 || ((D2Uf *)t)->f419460() == 0
            || ((t->f30 & 0x20) == 0 && ((u->f30 & 0x20) != 0 || u->f416a30() != 0)))) {
        g_5743b4 = lom_cld(8, &(u->f28));
        pos = lom_cld(8, &(u->f538));
        if (pos >= 0) {
            b = g_5aeefc.f427880(&pos, 0);
            i = 0;
            cell = g_5ae970[b + u->f1c * 8];
            if (b != 8) {
            do {
                if (pos < 0)
                    break;
                b = g_5aeefc.f427880(&pos, 0);
                cell = g_5ae970[b + cell * 8];
                i++;
            } while (i != 4 && b != 8);
            }
        } else {
            cell = lom_cld(8, &(u->f1c));
        }
        g_5876d0.f51ab30(cell % g_5ae9c4, cell / g_5ae9c4, (LOM_SCREEN_W / 2), (LOM_MAP_H / 2));
        ((ResMgr *)&g_584ae8)->view_refresh_504ce0(1, 0);
    }
}
