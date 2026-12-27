#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayergo(GameScript *vm)
{
    EngPlayer *e;
    if (fetch_player(vm, &e)) {
        int r = ((1 << *(int *)((char *)e + (5872))) & g_playergo_mask) != 0;
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
