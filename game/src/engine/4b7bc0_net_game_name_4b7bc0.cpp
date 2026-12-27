#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_579274[];
char *G8N::f4b7bc0(int i)
{
    if (i >= 0 && i < G2C(int, 892))
        return (char *)this + i * 0x1f + (736);
    return g_579274;
}
