#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_zerovisibility(GameScript *vm)
{
    ((OgMap *)&g_state.map)->f4a91d0();
}
