#include "../../include/lom/unit.h"
#include "../frozen/65b4c3bdc940168a.h"
void __cdecl op_locatechampion(GameScript *vm)
{
    int id, x;
    {
        int i1;
        float f1;
        ScriptValue v = ((W2c1VM *)vm)->pop_raise_inline();
        if (!script_value_decode(&v, &id, &i1, &f1)) {
            vm->throw_error(0xe);
            return;
        }
    }
    char *o = ((B44c0c0 *)g_5aa12c)->f44c0c0(id, &x);
    if (o == 0) {
        VM_PUSH_LOCALVAL(vm, 1, -1);
        VM_PUSH_LOCALVAL(vm, 1, -1);
    } else {
        VM_PUSH_LOCALVAL(vm, 1, *(int *)(o + ( 80 )));
        VM_PUSH_LOCALVAL(vm, 1, x);
    }
}
