#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_5a7b78;
extern int g_5a7d84, g_5a7d88;
int __stdcall art_vm_query_429620(int *p)
{
    if (g_5a7d84 != 0) {
        GameScript *vm = g_5a7b78;
        int a0 = p[0];
        VM_PUSH_LOCALVAL(vm, 1, a0);
        vm = g_5a7b78;
        int a1 = (LOM_UNSHIFTED("src/eng/429620_art_vm_query_429620.cpp:15: []: object of unknown layout"), p[1]);
        VM_PUSH_LOCALVAL(vm, 1, a1);
        vm = g_5a7b78;
        VM_PUSH_LOCALVAL(vm, 1, 9);
        g_5a7b78->exec_checked(g_5a7d84, LOM_GPAY(g_5a7d88), -2);
        vm = g_5a7b78;
        ScriptValue v = vm->pop_inline();
        switch (v.tag & 0xff) {
        case 1:
        case 2:
        case 4:
            break;
        default:
            vm->throw_error(0xe);
        }
    }
    return 1;
}
