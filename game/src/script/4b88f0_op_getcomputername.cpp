#include "../../include/lom/unit.h"
#include "../frozen/bba6d348506b66a5.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getcomputername(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int id;
    if (!vmc_dec_int(&v, &id)) {
        vm->raise_error(0xe);
        return;
    }
    char *net = *(char **)(g_5cd358 + (19248));
    char *name;
    if (net != 0)
        name = ((B4b8060 *)net)->f4b8060(id);
    else
        name = 0;
    if (name == 0) {
        vm->set_error_message(g_55d488);
        return;
    }
    VM_PUSH_LOCALVAL(vm, 8, LOM_SVP(name));
}
