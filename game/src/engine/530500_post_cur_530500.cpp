#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
#include "../../include/lom/lp64.h"
int __cdecl g12_530500()
{
    int i = g_5a7d8c;
    G12Cb *c = (G12Cb *)&g_5aa12c;
    c->f5304c0(*LOM_I2P(int *, LOM_P2I(&g_5a7d90) + i * 0x400));
    return 1;
}
