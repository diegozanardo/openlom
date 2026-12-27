#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getplayername(GameScript *vm)
{
    EngPlayer *e;
    if (fetch_player(vm, &e))
        VM_PUSH_LOCALVAL(vm, 8, LOM_SVP((char *)e + ( 128 )));
}
