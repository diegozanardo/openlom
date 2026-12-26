#include "../../include/lom/unit.h"
#include "../frozen/a080a71934b7e9df.h"
#include "../../include/lom/direct.h"
void __cdecl op_showmaplocation(GameScript *vm)
{
    W4a3Pt pt;
    GetCursorPos(&pt);
    int r = ((W4a3B4a61e0 *)g_5ae958)->f4a61e0(pt.x, pt.y);
    c3_sprintf(g_5d22f0, g_5575ac, r % g_5ae9b4, r / g_5ae9b4);
    MessageBoxA(g_584d54, g_5d22f0, g_5575a8, 0);
}
