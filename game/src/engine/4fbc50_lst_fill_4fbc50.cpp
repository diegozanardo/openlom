#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern int g_55d648;
extern int *g_5ae970;
extern int g_5a9de8;
extern Map g_5ae958;
struct E3Pool {
    int f427880(int *p, int z) __asm__("__ZN7G1CRuns7f427880EPii");
};
extern E3Pool g_5aeefc;
struct E3Obj {
    int f531fb0(int a, void *u) __asm__("__ZN4D2Bo9best_slotEjPc");
};
struct __attribute__((aligned(8))) E3Army {
    char p00[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char p20[0x538 - 0x20];
    char lom_gap_2[816]; int f538;
    int f4192c0() __asm__("__ZN5ArmyH14army_tu_4192c0Ev");
    int f420580() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    int f507200() __asm__("__ZN5G11Ja23army_slot_min_e8_507200Ev");
    int f426a10() __asm__("__ZN8G1CArmyC7f426a10Ev");
    int f4c2a10(int x) __asm__("__ZN5G8Ent7f4c2a10Ei");
    E3Obj *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
struct E3Lst : EntityTable {
    void f4fbe20() __asm__("__ZN5G10Lr16lst_reset_4fbe20Ev");
    void lst_fill_4fbc50(E3Army *a);
};
struct E3Rec : Cls8 {};
#define recs ((E3Rec *)aux)
#define R(k) ((E3Rec *)((k) + LOM_P2I(recs)))
#define R2(k) ((E3Rec *)(LOM_P2I(recs) + (k)))
void E3Lst::lst_fill_4fbc50(E3Army *a)
{
    int cap = a->f4192c0();
    if (recs != 0 && a->f420580() == 0) {
        f4fbe20();
        int pos = a->f538;
        if (pos >= 0) {
            int cur = a->f1c;
            int i = -1;
            int off;
            int flag;
            int total = 0;
            if (i < first_dynamic) {
                off = -0x58;
                while (i < first_dynamic) {
                    int idx = g_5aeefc.f427880(&pos, 0);
                    if (idx == 8)
                        break;
                    i++;
                    off += 0x58;
                    cur = g_5ae970[idx + cur * 8];
                    g_5ae958.tile_flags(cur);
                    int x = a->f4c2a10(a->f4c6fc0()->f531fb0(cur, a));
                    total += x;
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->f50 = x;
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->f54 = idx;
                    lom_cst(8, &(((E3Rec *)(((lom_ix((off)) - -88) / 88 * 160 + -160) + lom_p2i(recs)))->loc1c),  (cur));
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->set_flag2(1);
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->f4f5a90(g_55d648);
                    flag = cap < x;
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->f4f5b30(flag);
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->f44 = flag;
                    R(( lom_ix ( ( off ) ) - - 88 ) / 88 * 160 + - 160)->vslot7();
                    cap -= x;
                }
            }
            if (flag == 0) {
                int o2 = i * 0x58;
                R(( lom_ix ( ( o2 ) ) - 0 ) / 88 * 160 + 0)->f4f5b30(2);
                R(( lom_ix ( ( o2 ) ) - 0 ) / 88 * 160 + 0)->f44 = 2;
            } else {
                int o3 = i * 0x58;
                R(( lom_ix ( ( o3 ) ) - 0 ) / 88 * 160 + 0)->f4f5b30(3);
                R(( lom_ix ( ( o3 ) ) - 0 ) / 88 * 160 + 0)->f44 = 3;
            }
            if (a->f507200() > 0)
                g_5a9de8 = a->f426a10();
            build_sorted_b();
        }
    }
}
