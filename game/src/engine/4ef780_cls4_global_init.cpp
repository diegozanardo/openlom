#include "../../include/lom/unit.h"
struct C4 {
    void init() __asm__("__ZN4Cls4C1Ev");
};
#ifdef __LP64__
long long g_lom_cls4[24];
#define g_c4 (*(C4 *)g_lom_cls4)
#else
extern C4 g_c4;
#endif
void cls4_global_init()
{
    g_c4.init();
}
