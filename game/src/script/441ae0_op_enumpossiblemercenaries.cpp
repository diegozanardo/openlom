#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" void lom_scan_441790(void *self, void *vm, int tag, lom_svpay pay);
#endif
void __cdecl op_enumpossiblemercenaries(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    if (e == 0) {
        if ((char)v.tag != 6 || (v.tag & 0x100)) {
            vm->throw_error(0x12);
            v.tag = 0;
        }
    } else {
        v.tag = 0;
    }
    if ((char)v.tag == 6 && !(v.tag & 0x100)) {
        EngKind7 *k;
        if (fetch_kind7(vm, &k))
#ifdef __LP64__
            lom_scan_441790(k, vm, v.tag, LOM_SVV(v));
#else
            ((OgM *)k)->f441790(vm, v.tag, LOM_SVV(v));
#endif
    }
}
