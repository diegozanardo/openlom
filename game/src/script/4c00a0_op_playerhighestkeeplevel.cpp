#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_playerhighestkeeplevel(GameScript *vm)
{
    EngPlayer *p;
    if (fetch_player(vm, &p)) {
        int t;
        int r = ((W2Pl *)p)->f4c0020(&t);
        VM_PUSH_LOCALVAL(vm, 1, r);
    }
}
