#include "../../include/lom/unit.h"
struct S {
    void fini() __asm__("__Z17tsprite_count_decv");
};
#ifdef __LP64__
extern long long g_lom_tsprite_default[11];
#define g_s_5d2d10 (*(S *)g_lom_tsprite_default)
#else
extern S g_s_5d2d10;
#endif
void tsprite_global_fini()
{
    g_s_5d2d10.fini();
}
