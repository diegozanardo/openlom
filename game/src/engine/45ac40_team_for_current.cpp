#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/gsoff.h"
extern int g_5577c8;
int team_for_current()
{
#ifdef __LP64__
    char *s = (char *)&g_state;
    return *(int *)(s + lom_gsoff(0x6a8)) == g_5577c8 ? *(int *)(s + lom_gsoff(0x6a4)) : *(int *)(s + lom_gsoff(0xc80));
#else
    return PF(&g_state, int, 0x6a8) == g_5577c8 ? PF(&g_state, int, 0x6a4) : PF(&g_state, int, 0xc80);
#endif
}
