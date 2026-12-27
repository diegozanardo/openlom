#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
#include "../../include/lom/lp64.h"
void __cdecl op_getmemorystats(GameScript *vm)
{
    lom_iptr s1;
    ScriptValue v = vm->pop_inline();
    if (W2c1ClrErr(vm)) {
        s1 = 0;
    } else if ((v.tag & 0xff) != 8) {
        vm->throw_error(0xe);
        s1 = 0;
    } else {
        s1 = LOM_SVQ(v);
    }
    v = vm->pop_inline();
    W2c1ClrErr(vm);
    lom_iptr s2;
    if ((v.tag & 0xff) != 8) {
        vm->throw_error(0xe);
        s2 = 0;
    } else {
        s2 = LOM_SVQ(v);
    }
    v = vm->pop_inline();
    W2c1ClrErr(vm);
    lom_iptr s3;
    if ((v.tag & 0xff) != 8) {
        vm->throw_error(0xe);
        s3 = 0;
    } else {
        s3 = LOM_SVQ(v);
    }
    ((B505d00 *)&g_dialog_reg)->f505d00(s3, s2, s1);
}
