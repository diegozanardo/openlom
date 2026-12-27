#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2a.h"
void __cdecl op_enumcitymods(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    EngKind3 *k;
    if ((char)v.tag && fetch_kind3(vm, &k))
        f453010(k, vm, v);
}
