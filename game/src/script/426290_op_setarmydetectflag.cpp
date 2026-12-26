#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_setarmydetectflag(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int flag;
    int t = v.tag & 0xff;
    if (t == 4) {
        flag = (int)v.f;
    } else if (t == 2) {
        flag = v.i >> 8;
    } else if (t == 1) {
        flag = v.i;
    } else {
        vm->throw_error(0xe);
        return;
    }
    EngUnit *u;
    if (!fetch_unit(vm, &u))
        return;
    if (flag != 0)
        u->flags |= 0x200;
    else
        u->flags &= ~0x200;
}
