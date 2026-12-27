#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_restartlasttune(GameScript *vm)
{
    ((W2Snd *)&g_585408)->f4b4200();
}
