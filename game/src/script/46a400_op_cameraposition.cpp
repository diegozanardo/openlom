#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_cameraposition(GameScript *vm)
{
    LOM_SLOTF_DECL(vm)
    struct Fr {
        float f18; float  f14;
        int ix; int  pay;
        ScriptValue w;
    } f;
    GameScript *g = vm;
    unsigned tag;
    do { if ((g)->sp < (g)->stack_limit) { ScriptValue *_s = (g)->stack; int _n = (g)->sp + 1; (g)->sp = _n; (tag) = lom_cld(8, &(_s[_n - 1].tag)); (f.pay) = lom_cld(8, &(_s[_n - 1].i)); } else { (g)->throw_error(6); (tag) = 0; } } while (0);
    W4C2_TOF(tag, f.pay, *LOM_SLOTF_ADDR(vm), bad)
    VM_POP_INTO(g, f.w);
    if (!script_value_decode(&f.w, &f.ix, (int *)&f.f18, &f.f14)) {
        g->throw_error(0xe);
        return;
    }
    do { if ((g)->sp < (g)->stack_limit) { ScriptValue *_s = (g)->stack; int _n = (g)->sp + 1; (g)->sp = _n; (tag) = lom_cld(8, &(_s[_n - 1].tag)); (f.w.i) = lom_cld(8, &(_s[_n - 1].i)); } else { (g)->throw_error(6); (tag) = 0; } } while (0);
    W4C2_TOF(tag, f.w.i, f.f18, bad)
    ((W4c2Cm3 *)&g_5876d0)->f469d00(*(int *)&f.f18, *(int *)&f.f14, LOM_SLOTF_BITS(vm));
    ((W4c2Cm5 *)&g_584ae8)->f504ce0(1, 0);
    return;
bad:
    g->raise_error(0xe);
}
