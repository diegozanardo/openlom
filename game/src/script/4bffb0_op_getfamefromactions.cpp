#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getfamefromactions(GameScript *vm)
{
    EngPlayer *e;
    if (fetch_player(vm, &e))
        VM_PUSH_LOCALVAL(vm, 2, *(int *)((char *)e + ( 120 )));
}
