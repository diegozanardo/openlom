#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2b.h"
#include "../../include/lom/engplayer.h"
#include "../../include/lom/lp64.h"
void __cdecl op_enumplayerspells(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (e == 0) {
        if ((char)v.tag != 6 || (v.tag & 0x100)) {
            vm->throw_error(0x12);
            v.tag = 0;
        }
    } else {
        v.tag = 0;
    }
    if ((char)v.tag == 6 && !(v.tag & 0x100)) {
        EngPlayer *p;
        if (fetch_player(vm, &p))
            ((B4bf000 *)((char *)p + ( 104 )))->f4bf000(vm, v.tag, LOM_SVV(v));
    }
}
