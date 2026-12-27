#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_vm;
extern ScriptValue g_5d2d58;
struct Self : Entity {
    lom_uptr tsprite_tu_50c430();
};
lom_uptr Self::tsprite_tu_50c430()
{
    GameScript *pvm = g_vm;
    VM_PUSH_LOCALVAL(pvm, 1, id);
    g_vm->exec_value_sv(g_5d2d58);
    GameScript *vm = g_vm;
    ScriptValue v = vm->pop_inline();
    int t = v.tag & 0xff;
    if (t == 0)
        return 0;
#ifdef __LP64__
    return t == 8 ? (lom_uptr)v.p : 0;
#else
    return v.u & ((t != 8) - 1);
#endif
}
