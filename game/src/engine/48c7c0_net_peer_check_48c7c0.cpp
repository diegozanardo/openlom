#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
int __cdecl f48c250(int a) __asm__("__Z14is_peer_48c250i");
#ifdef __LP64__
int net_peer_check_48c7c0(void)
{
    return f48c250(g_5d1e84 != 0 ? g_5d1e84->f4b7dd0() : 1);
}
#else
void net_peer_check_48c7c0(void)
{
    f48c250(g_5d1e84 != 0 ? g_5d1e84->f4b7dd0() : 1);
}
#endif
