#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getdialogdict(GameScript *vm)
{
    EngDialog *e;
    if (fetch_dialog(vm, &e)) {
#ifdef __LP64__
        ScriptValue sv;
        sv.tag = ( lom_cld ( 8 , & LOM_WTAG(e, 5)) ) ;
        lom_sv_put(sv, (long)LOM_WVAL(e, 5));
        vm_push_valarg(vm, sv);
#else
        vm_push_valarg(vm, *(ScriptValue *)((char *)e + 0x34));
#endif
    }
}
