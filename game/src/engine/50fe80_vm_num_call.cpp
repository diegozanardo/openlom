#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern GameScript *g_5a7b78;
extern int g_5d2d48, g_5d2d4c;
struct VM2 {
    void run(int, int);
};
struct Self : Entity {
    __int64 tsprite_tu_50fe80();
};
__int64 Self::tsprite_tu_50fe80()
{
    ScriptValue v;
    GameScript *vm = g_5a7b78;
    VM_PUSH_LOCALVAL(vm, 1, PF(this, int, 80));
#ifdef __LP64__
    ((GameScript *)g_5a7b78)->exec_value_sv(*(ScriptValue *)&g_5d2d48);
#else
    ((VM2 *)g_5a7b78)->run(g_5d2d48, g_5d2d4c);
#endif
    vm = g_5a7b78;
    VM_POP_INTO(vm, v);
    int t = v.tag & 0xff;
    if (t == 1)
        return v.i;
    if (t == 2)
        return v.i >> 8;
    if (t == 4)
        return (__int64)*(float *)&v.i;
    vm->throw_error(0xe);
    return 1;
}
