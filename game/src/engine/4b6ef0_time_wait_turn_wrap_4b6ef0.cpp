#include "../../include/lom/unit.h"
#include "../frozen/2b769eecb08d716e.h"
void __cdecl time_wait_turn_wrap_4b6ef0(const char *msg, int v)
{
    int t = v - 1;
    if ((unsigned)(t - g_583560) > 1)
        g_state.time_wait_turn_482760(t);
}
