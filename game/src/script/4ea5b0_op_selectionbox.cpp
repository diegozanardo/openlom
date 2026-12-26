#include "../../include/lom/unit.h"
#include "../frozen/1a8c4ddd2abf200f.h"
void __cdecl op_selectionbox(GameScript *vm)
{
    int buf[0x86];
    memset(buf, 0, sizeof buf);
    int r = ((W2Reg *)g_5a7b50)->f492320(buf);
    VM_PUSH_LOCALVAL(vm, 1, r);
}
