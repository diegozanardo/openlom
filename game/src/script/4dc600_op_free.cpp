#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b3.h"
void __cdecl op_free(GameScript *vm)
{
    int id;
    {
        ScriptValue a = vm->pop_inline();
        if (!vmc_dec_int_v(a, &id)) {
            vm->throw_error(0xe);
            return;
        }
    }
    void *dl = W4B3_DLG->f5005f0(id);
    if (dl != 0) {
        W4B3_DLG->f500570(id);
        return;
    }
    W4b3Page *p = W4B3_PAGES->f491ec0(id);
    if (p != 0) {
        int n = *(int *)g_5a7b50;
        for (int i = 0; i < n; i++) {
            W4b3Page **d = (W4b3Page **)W4B3_DOODS->f492760(i);
            if (d != 0 && *d == p)
                *d = 0;
        }
    }
    W4B3_PAGES3->f491c40(id);
}
