#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_refreshitem(GameScript *vm)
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
            ((B500710 *)&g_584ae8)-> f500710(b.i, y);
            return;
        case 2:
            ((B500710 *)&g_584ae8)-> f500710(b.i >> 8, y);
            return;
        case 4:
            ((B500710 *)&g_584ae8)-> f500710((int)b.f, y);
            return;
        }
    }
bad:
    vm->throw_error(0xe);
}
