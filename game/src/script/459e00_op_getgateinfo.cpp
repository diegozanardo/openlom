#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
struct B455850 { void f455850(int *a, int *b, int *c, int *d, int *e) __asm__("__ZN8G3AArmy59army_get5EPiS0_S0_S0_S0_"); };
void __cdecl op_getgateinfo(GameScript *vm)
{
    int a, b, c, d, e;
    ((B455850 *)g_5ae8e8)->f455850(&a, &b, &c, &d, &e);
    VM_PUSH_LOCALVAL(vm, 1, a);
    VM_PUSH_LOCALVAL(vm, 1, b);
    VM_PUSH_LOCALVAL(vm, 1, c);
}
