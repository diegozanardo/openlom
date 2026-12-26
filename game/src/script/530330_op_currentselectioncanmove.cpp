#include "../../include/lom/unit.h"
#include "../frozen/e98e3db1ba9b0f7c.h"
void __cdecl op_currentselectioncanmove(GameScript *vm)
{
    int r = ((B530250 *)(g_slotbase + (g_curslot << 10)))->f530250();
    int v = r ? -1 : 0;
    VM_PUSH_LOCALVAL(vm, 1, v);
}
