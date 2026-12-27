#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int S12Script::pop_short(short *out)
{
    ScriptValue v = pop_inline();
    switch (v.tag & 0xff) {
    case 1:
        *out = (short)v.i;
        return 1;
    case 2:
        *out = (short)(v.i >> 8);
        return 1;
    case 4:
        *out = (short)(int)v.f;
        return 1;
    }
    throw_error(0xe);
    return 0;
}
