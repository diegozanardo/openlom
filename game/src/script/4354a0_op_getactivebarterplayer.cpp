#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_getactivebarterplayer(GameScript *vm)
{
    int r = ((W2Bart *)g_584cd4)->f435440();
    VM_PUSH_LOCALVAL(vm, 1, r);
}
