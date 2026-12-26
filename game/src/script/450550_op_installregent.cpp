#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_installregent(GameScript *vm)
{
    EngUnit *a;
    EngKind3 *b;
    if (fetch_unit(vm, &a) && fetch_kind3(vm, &b))
        ((W2GS *)&g_state)->f45cea0(b, a, 0);
}
