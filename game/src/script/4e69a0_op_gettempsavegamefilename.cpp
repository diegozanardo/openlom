#include "../../include/lom/unit.h"
#include "../frozen/e98e3db1ba9b0f7c.h"
#include "../../include/lom/lp64.h"
void __cdecl op_gettempsavegamefilename(GameScript *vm)
{
    char *s = ((B505110 *)&g_584ae8)->f505110(0, -1);
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(s));
}
