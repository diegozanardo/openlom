#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
#include "../../include/lom/direct.h"
void __stdcall net_cb_player_join_470480(int)
{
    OutputDebugStringA("OnPlayerJoin\r\n");
    if (g_5d1e84)
        g_5d1e84->v6();
}
