#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayerindicatorcolor(GameScript *vm)
{
    EngPlayer *pl_;
    GameScript *g = vm;
    unsigned c, b, a;
    if (fetch_player(g, &pl_)) {
        ((B474e70 *)&g_dialog_reg)->f474e70(&c, &b, &a, *(unsigned short *)((char *)pl_ + (72)));
        VM_PUSH_LOCALVAL(g, 1, c);
        VM_PUSH_LOCALVAL(g, 1, b);
        VM_PUSH_LOCALVAL(g, 1, a);
    }
}
