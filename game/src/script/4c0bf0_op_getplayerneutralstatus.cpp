#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayerneutralstatus(GameScript *vm)
{
    EngPlayer *p;
    if (fetch_player(vm, &p))
        VM_PUSH_LOCALVAL(vm, 1, (*(int *)((char *)p + ( 5920 )) & 0x20) ? -1 : 0);
}
