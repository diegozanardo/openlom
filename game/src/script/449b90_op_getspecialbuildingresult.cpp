#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2c.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct V449a20 { int f449a20(lom_iptr) __asm__("__ZN1S1fEl"); };
#define S449a20 V449a20
#else
#define S449a20 B449a20
#endif
void __cdecl op_getspecialbuildingresult(GameScript *vm)
{
    ScriptValue v = ((W2c3VM *)vm)->pop_raise_inline();
    int id, fx;
    float ff;
    if (!script_value_decode(&v, &id, &fx, &ff)) {
        vm->throw_error(0xe);
        VM_PUSH_LOCALVAL(vm, 1, -1);
        return;
    }
    char *o = ((B482ac0 *)g_5aa12c)->f482ac0(id, 2);
    if (o != 0) {
        int r = ((S449a20 *)o)->f449a20(0);
        VM_PUSH_LOCALVAL(vm, 1, r);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, -1);
    }
}
