#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
int __cdecl g7_4a2380(const char *name, lom_iptr arg);
#endif
int G7Pb::f4a4100(const char *name)
{
    int iVar1;
    unsigned char *pbVar2;
    int iVar3;
    unsigned char local_300[0x300];
    if (cur == cap)
        return -1;
    iVar1 = g7_4a2380(name, LOM_P2I(local_300));
    if (iVar1 == 0)
        return -1;
    iVar1 = 0;
    pbVar2 = local_300 + 2;
    do {
        iVar3 = cur * 0x100 + iVar1;
        iVar1 = iVar1 + 1;
        buf[iVar3] = (short)(((pbVar2[0] << 2) >> (g_585400)) << (g_5853fc)) + (short)(((pbVar2[-1] << 2) >> (g_5853f8)) << (g_5853f4)) + (short)(((pbVar2[-2] << 2) >> (g_5853f0)) << (g_5853ec));
        pbVar2 = pbVar2 + 3;
    } while (iVar1 < 0x100);
    iVar1 = cur;
    cur = iVar1 + 1;
    return iVar1;
}
