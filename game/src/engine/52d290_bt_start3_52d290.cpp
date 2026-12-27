#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12Bt::f52d290(int id)
{LOM_UNSHIFTED("src/eng/52d290_bt_start3_52d290.cpp: view parted flow: T:E1Sv@src/eng/453ad0_load_state_453ad0.cpp + 0x0 as V:__ZN5G12Bt7f52d290Ei:u:97688@src/eng/52d290_bt_start3_52d290.cpp"); LOM_UNSHIFTED("src/eng/52d290_bt_start3_52d290.cpp: view parted type: V:__ZN5G12Bt7f52d290Ei:u:97688@src/eng/52d290_bt_start3_52d290.cpp + 0x0 as T:G12Un48#2cee5e43");
    G12Un48 *u = (G12Un48 *)((G12Cb *)&g_5aa12c)->f482ac0(id, 3);
    int v;
    if (u == 0)
        return 0;
    f52bc40();
    u->f30 |= 2;
    if (lom_cld(8, &(u->f44)) != 0)
        ((G12Un48 *)lom_cld(8, &(u->f44)))->f30 |= 0x20;
    v = lom_cld(8, &(u->f1c));
    ((int *)this)[6] = id;
    ((int *)this)[5] = v;
    {
        #ifdef __LP64__
        int t = ((City *)u)->f68 == -1;
#else
        int t = *(int *)((char *)u + 0x68) == -1;
#endif
        ((G12Vm *)g_5a7b78)->f4d05e0(t ? g_5a7bfc : g_5a7bec, t ? g_5a7c00 : g_5a7bf0);
    }
    return 1;
}
