#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/script/ops_w2c.h"
void __cdecl op_repositionmouse(GameScript *vm)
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
            ((B4747d0 *)g_5a9e04)->f4747d0((b.i) + LOM_UI_X, y + LOM_UI_Y, 0);
            return;
        case 2:
            ((B4747d0 *)g_5a9e04)->f4747d0((b.i >> 8) + LOM_UI_X, y + LOM_UI_Y, 0);
            return;
        case 4:
            ((B4747d0 *)g_5a9e04)->f4747d0(((int)b.f) + LOM_UI_X, y + LOM_UI_Y, 0);
            return;
        }
    }
bad:
    vm->throw_error(0xe);
}
