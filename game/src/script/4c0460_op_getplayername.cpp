#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getplayername(GameScript *vm)
{
    EngPlayer *e;
    if (fetch_player(vm, &e))
        VM_PUSH_LOCALVAL(vm, 8, LOM_SVP((char *)e + ( 128 )));
}
