#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
#include "../../include/lom/direct.h"
void __stdcall net_cb_player_leave_4704a0(int *a)
{
    OutputDebugStringA("OnPlayerLeave\r\n");
    ((J1Net3 *)&g_5cd358)->f4b6f50((LOM_UNSHIFTED("src/eng/4704a0_net_cb_player_leave_4704a0.cpp:7: []: object of unknown layout"), a[1]) + 1);
}
