#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
#include "../../include/lom/lp64.h"
struct TnLnk {
    int w[8];
    TnLnk *next;
};
extern char g_5844c8[];
void G8Tn::f4bca80()
{LOM_UNSHIFTED("src/eng/4bcbd0_tn_load_4bcbd0.cpp: view unknown step: A:__ZN4G8Tn7f4bca80Ev:t + 0x0 as T:G11Hd@src/eng/50a230_holder_read_50a230.cpp"); LOM_UNSHIFTED("src/eng/4bcbd0_tn_load_4bcbd0.cpp: view unknown step: A:__ZN4G8Tn7f4bca80Ev:t + 0x0 as V:__ZN4D4Tn14tn_load_4bcbd0EPv:q:86262@src/eng/4bcbd0_tn_load_4bcbd0.cpp");
    lom_iptr p = G2C(lom_iptr, 3432);
    while (p != 0) {
        lom_iptr next = (lom_iptr)((TnLnk *)p)->next;
        if (p == *(lom_iptr *)&g_5844c8)
            *(lom_iptr *)&g_5844c8 = 0;
        if (p != 0) {
            ((G8It *)p)->f51bc30();
            f53385e((void *)p, eng_dbg_file, 0x3eb, 0);
        }
        p = next;
    }
    G2C(lom_iptr, 3432) = 0;
}
