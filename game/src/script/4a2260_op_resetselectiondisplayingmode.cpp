#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/game/script/ops_d.h"
void __cdecl op_resetselectiondisplayingmode(GameScript *vm)
{
    ((DispRec *)((char *)g_5a8084 + (g_5a7d8c << 10)))->reset();
}
