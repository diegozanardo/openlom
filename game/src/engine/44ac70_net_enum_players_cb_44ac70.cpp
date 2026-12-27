#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/session.h"
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern char g_5791c8[][40];
int __stdcall f44ac70(int dpid, int type, void *name, int flags, int ctx)
{
    G2cApp *g = g_5d1e84;
    strcpy(g_5791c8[g->f08], *(const char **)((char *)name + 8));
    if (g != 0)
        return g->f4b80f0(dpid);
    return 0;
}
