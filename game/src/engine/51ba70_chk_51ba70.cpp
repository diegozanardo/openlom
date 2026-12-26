#include "../../include/lom/unit.h"
#ifdef __LP64__
extern "C" void lom_dbg_tn(const char *, long, long, long, long);
#endif
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/res_mgr.h"
extern ResMgr g_584ae8;
struct __attribute__((aligned(8))) G11Ck {
    char pad[0x4dc8];
    char lom_gap_0[11596]; int v;
    int f417890() __asm__("__ZN4Self14army_tu_417890Ev");
    int chk_51ba70();
};
int G11Ck::chk_51ba70()
{
#ifdef __LP64__
    lom_dbg_tn("ck", v, 0, 0, 0);
#endif
    if (g_584ae8.any_51b9b0())
        return 0;
    if (v)
        return 0;
    return f417890() == 0;
}
