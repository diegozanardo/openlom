#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/session.h"
int G2cNet::m44a100()
{
    if (G2C(G2cDp3 *, 0x4a0) != 0) {
        f4756f0(G2C(G2cDp3 *, 0x4a0)->s4(), "lpDirectPlay3A->Close()");
        f4756f0(G2C(G2cDp3 *, 0x4a0)->s2(), "lpDirectPlay3A->Release()");
        lom_cst(8, &((*(int *)((char *)this + (0x4a0)))),  (0));
    }
    f46f360();
    return 1;
}
