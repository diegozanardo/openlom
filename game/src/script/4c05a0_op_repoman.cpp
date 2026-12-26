#include "../../include/lom/unit.h"
#include "../frozen/f15d1546d5a17f87.h"
#include "../../include/lom/engplayer.h"
#include "../frozen/97bf058c1511b5b2.h"
void __cdecl op_repoman(GameScript *vm)
{
    EngPlayer *pl_;
    if (!fetch_player(vm, &pl_))
        return;
    ((W4c4Rp *)pl_)->repoBody();
}
