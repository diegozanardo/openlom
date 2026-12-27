#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
#include "../../include/lom/direct.h"
void __cdecl op_beep(GameScript *vm)
{
    OutputDebugStringA(g_5578e0);
    MessageBeep(0x40);
}
