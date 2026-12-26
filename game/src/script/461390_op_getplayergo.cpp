#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayergo(GameScript *vm)
{
    EngPlayer *e;
    if (fetch_player(vm, &e)) {
        int r = ((1 << *(int *)((char *)e + (5872))) & g_playergo_mask) != 0;
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
