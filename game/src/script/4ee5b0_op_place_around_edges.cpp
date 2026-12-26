#include "../../include/lom/unit.h"
#include "../frozen/d5989541aa498cc9.h"
void __cdecl place_around_edges_place_in_center(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x))
        vm->throw_error(0xe);
}
