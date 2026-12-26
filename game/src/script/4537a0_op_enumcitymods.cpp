#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_enumcitymods(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    EngKind3 *k;
    if ((char)v.tag && fetch_kind3(vm, &k))
        f453010(k, vm, v);
}
