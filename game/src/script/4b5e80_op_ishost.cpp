#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_ishost(GameScript *vm)
{
    int r;
    if (g_5d1e84) { int h = g_5d1e84->f390; r = h == g_5d1e84->f4b7dd0(); } else r = 1;
    VM_PUSH_LOCALVAL(vm, 1, r);
}
