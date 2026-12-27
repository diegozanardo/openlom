#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/game/script/ops_w4c4_b.h"
void __cdecl op_repoman(GameScript *vm)
{
    EngPlayer *pl_;
    if (!fetch_player(vm, &pl_))
        return;
    ((W4c4Rp *)pl_)->repoBody();
}
