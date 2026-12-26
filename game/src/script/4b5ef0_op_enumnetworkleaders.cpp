#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_enumnetworkleaders(GameScript *vm)
{
    int r = ((W2Net *)g_5cd358)->f4b7bf0();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
