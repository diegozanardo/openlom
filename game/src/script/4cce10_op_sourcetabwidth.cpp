#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_sourcetabwidth(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int w;
    switch (v.tag & 0xff) {
    case TAG_INT:
        w = v.i;
        break;
    case TAG_FIXED:
        w = v.i >> 8;
        break;
    case TAG_FLOAT:
        w = (int)v.f;
        break;
    default:
        vm->throw_error(ERR_BAD_TYPE);
        return;
    }
    if (w < 1)
        w = 1;
    vm->tab_width = w;
}
