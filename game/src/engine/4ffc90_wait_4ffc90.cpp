#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
extern int g_5d2ca0;
#ifdef __LP64__
extern "C" void exit(int);
extern "C" void lom_core_shutdown(void);
#endif
struct __attribute__((aligned(8))) G10Wt {
    char p[0x25318];
    char lom_gap_0[1440]; int cur;
    char lom_gap_1[4]; char p2[0x25630 - 0x2531c];
    char lom_gap_2[308]; int depth;
    void f4ffa80() __asm__("__ZN4D5Ui14ui_pump_4ffa80Ev");
    void wait_4ffc90();
};
void G10Wt::wait_4ffc90()
{
    long c = lom_cld(8, &cur); if (c) { depth += 1; while (!g_5d2ca0 && (f4ffa80(), lom_cld(8, &cur) == c)); depth -= 1; }
#ifdef __LP64__
    if (g_5d2ca0) {
        lom_core_shutdown();
        exit(0);
    }
#endif
}
