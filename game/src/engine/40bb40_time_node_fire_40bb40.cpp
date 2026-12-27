#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,20,24,28,72,76};
static const int lom_cs0[] = {0,4,8,12,16,20};
#include "../../include/lom/game/battle/combat_time.h"
extern int g_555728;
extern int g_578138;
struct G1BVm {
    char p00[0x50];
    char lom_gap_0[80]; int *f50;
    int f54;
    char p58[0x38];
    char lom_gap_1[20]; int f90;
    char lom_gap_2[4]; char p94[0x10];
    char lom_gap_3[16]; int fa4;
    void f4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void f4d09a0(unsigned, int *, int) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi");
};
struct G1BT {
    char p00[0x14];
    char lom_gap_0[4]; unsigned f14;
    int *f18;
    int f1c[1];
    char p20[0x24];
    int f44;
    char lom_gap_1[4]; char p48[4];
    char lom_gap_2[4]; int f4c;
    void time_node_fire_40bb40(G1BVm *vm);
};
void G1BT::time_node_fire_40bb40(G1BVm *vm)
{
    g_555728 = f4c;
    g_578138 = 0;
    for (int i = f44 - 1; i >= 0; i--) {
        int v = f1c[((lom_cm(lom_cv0, lom_cs0, 6, 28 + lom_ix(i) * 4) - 40) / 4)];
        int sp = vm->f54;
        if (sp != 0) {
            int *s = vm->f50;
            vm->f54 = --sp;
            lom_cst(8, &(s[(((lom_ix(sp * 2) * 4 - 0) / 8 * 16 + 0) / 4)]),  (1));
            lom_cst(8, &(s[(((lom_ix(sp * 2 + 1) * 4 - 4) / 8 * 16 + 8) / 4)]),  (v));
        } else {
            vm->f90 = 3;
            vm->f4d4550();
            vm->f90 = 0;
            vm->fa4 = 0;
        }
    }
    vm->f4d09a0(f14, f18, -f44);
    g_555728 = -1;
}
