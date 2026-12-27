#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/engplayer.h"
void __cdecl op_getplayerindicatoraura(GameScript *vm)
{
    EngPlayer *p;
    if (fetch_player(vm, &p)) {
        ScriptValue a;
        a.tag = 1;
        a.i = lom_cld(8, &(*(int *)((char *)p + (16))));
        vm_push_valarg(vm, a);
        ScriptValue b;
        b.tag = 1;
        b.i = lom_cld(8, &(*(int *)p));
        vm_push_valarg(vm, b);
    }
}
