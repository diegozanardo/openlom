#include "../../include/lom/unit.h"
#include "../frozen/c30844d5a7d057a8.h"
void __cdecl op_deselectfaith(GameScript *vm)
{
    int n;
    if (g_5d1e84 != 0)
        n = g_5d1e84->f4b7dd0();
    else
        n = 1;
    ((W4a4B4b7b10 *)&g_state)->f4b7b10(n - 1, -1);
}
