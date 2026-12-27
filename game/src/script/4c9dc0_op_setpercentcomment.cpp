#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_setpercentcomment(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int t = v.tag & 0xff;
    if (t == 4) vm->percent_comment = (int)v.f;
    else if (t == 2) vm->percent_comment = v.i >> 8;
    else if (t != 1) vm->throw_error(0xe);
    else vm->percent_comment = v.i;
}
