#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayerneutralstatus(GameScript *vm)
{
    EngPlayer *p;
    if (fetch_player(vm, &p))
        VM_PUSH_LOCALVAL(vm, 1, (*(int *)((char *)p + ( 5920 )) & 0x20) ? -1 : 0);
}
