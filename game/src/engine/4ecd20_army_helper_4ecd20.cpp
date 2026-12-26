#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
extern GameScript *g_vm;
extern ScriptValue g_584730;
void __stdcall army_helper_4ecd20(Entity *e, int b)
{
    GameScript *pvm = g_vm;
    VM_PUSH_LOCALVAL(pvm, 1, e->id);
    pvm = g_vm;
    VM_PUSH_LOCALVAL(pvm, 1, b);
    g_vm->exec_value_sv(g_584730);
}
