#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_setgamereservedint(GameScript *vm)
{
    ScriptValue a = vm->pop_inline();
    int y;
    switch (a.tag & 0xff) {
    case 1:
        y = a.i;
        break;
    case 2:
        y = a.i >> 8;
        break;
    case 4:
        y = (int)a.f;
        break;
    default:
        goto bad;
    }
    {
        ScriptValue b = vm->pop_inline();
        switch (b.tag & 0xff) {
        case 1:
            ((B4896e0 *)g_5aa12c)-> f4896e0(y, b.i);
            return;
        case 2:
            ((B4896e0 *)g_5aa12c)-> f4896e0(y, b.i >> 8);
            return;
        case 4:
            ((B4896e0 *)g_5aa12c)-> f4896e0(y, (int)b.f);
            return;
        }
    }
bad:
    vm->throw_error(0xe);
}
