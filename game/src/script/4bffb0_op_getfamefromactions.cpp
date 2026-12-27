#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getfamefromactions(GameScript *vm)
{
    EngPlayer *e;
    if (fetch_player(vm, &e))
        VM_PUSH_LOCALVAL(vm, 2, *(int *)((char *)e + ( 120 )));
}
