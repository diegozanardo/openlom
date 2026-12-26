#include "../../include/lom/unit.h"
#include "../frozen/6fe7c3a39ef24206.h"
void __cdecl op_getvirtualarmyid(GameScript *vm)
{
    ScriptValue v;
    v.tag = 1;
    v.i = lom_cld(8, &(g_5869f4->f28));
    vm_push_valarg(vm, v);
}
