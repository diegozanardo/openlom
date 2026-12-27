#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getdialogdict(GameScript *vm)
{
    EngDialog *e;
    if (fetch_dialog(vm, &e)) {
#ifdef __LP64__
        ScriptValue sv;
        sv.tag = ( lom_cld ( 8 , & (((lom_win *)(e))->f0c[5].f0)) ) ;
        lom_sv_put(sv, (long)(((lom_win *)(e))->f0c[5].f4));
        vm_push_valarg(vm, sv);
#else
        vm_push_valarg(vm, *(ScriptValue *)((char *)e + 0x34));
#endif
    }
}
