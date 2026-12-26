#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) S {
    int w[10];
    void init() __asm__("__ZN10S_75d4237cC1Ev");
char lom_gap_0[40]; };
#ifdef __LP64__
long long g_lom_tsprite_default[11];
#define g_s_5d2d10 (*(S *)g_lom_tsprite_default)
#else
extern S g_s_5d2d10;
#endif
void tsprite_global_init()
{
    g_s_5d2d10.init();
}
