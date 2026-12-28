#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72};
#include "../../include/lom/game/core/engine.h"
struct Q {
    void e() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void x(int, int, int) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi");
};
extern int g_555728;
extern int g_578138;
struct ArmyH : ArmyA {
    void army_helper_40dd00(Q *vm);
};
void ArmyH::army_helper_40dd00(Q *vm)
{
    g_555728 = ( lom_cld ( 8 , & PF(this, int, 136 ) ));
    g_578138 = 0;
    for (int i = PF(this, int, 120) - 1; i >= 0; i--) {
        int v = (*(int *)((char *)(this) + (lom_cm(lom_cv0, lom_cs0, 19, 0 + lom_ix((0x14 + i * 4))) - 0)));
        int sp = ((GameScript *)vm)->sp;
        if (sp != 0) {
            int *s = ((int *)((GameScript *)vm)->stack);
            ((GameScript *)vm)->sp = --sp;
            lom_cst(8, &(s[(((lom_ix(sp * 2) * 4 - 0) / 8 * 16 + 0) / 4)]),  (1));
            lom_cst(8, &(s[(((lom_ix(sp * 2 + 1) * 4 - 4) / 8 * 16 + 8) / 4)]),  (v));
        } else {
            ((GameScript *)vm)->error_code = 3;
            vm->e();
            ((GameScript *)vm)->error_code = 0;
            ((GameScript *)vm)->error_aux = 0;
        }
    }
    vm->x(PF(this, int, 24), PF(this, int, 32), -PF(this, int, 120));
    g_555728 = -1;
}
