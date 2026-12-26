#include "../../include/lom/unit.h"
#include "../../include/lom/lom.h"
#include "j1.h"
int __stdcall net_cb_create_470bc0(int, int, int, int, int, int)
{
    if (g_5d1e84)
        return g_5d1e84->create_game("Callback");
    return 0;
}
