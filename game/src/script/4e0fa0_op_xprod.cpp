#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
#include "../../include/lom/lp64.h"
struct W4e0Q : GameScript {
    void f40adb0(ScriptValue *out) __asm__("__lom_abi_bc09d13cdd");
};
void __cdecl op_xprod(GameScript *vm)
{
    struct Fr {
        float F6; float  F5; float  F1; float  F2; float  F3;
        int i; int  fx;
        ScriptValue v;
    } f;
    float scr;
    GameScript *g = vm;
    f.v = ((OhbVM *)g)->pop_raise_inline();
    if (!script_value_decode(&f.v, &f.i, &f.fx, &f.F1)) {
        g->raise_error(0xe);
        return;
    }
    ((W4e0Q *)g)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.i, &f.fx, &f.F2)) goto bad;
    ((W4e0Q *)g)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.i, &f.fx, &f.F3)) goto bad;
    ((W4e0Q *)g)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.i, &f.fx, &scr)) goto bad;
    ((W4e0Q *)g)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.i, &f.fx, &f.F5)) goto bad;
    ((W4e0Q *)g)->f40adb0(&f.v);
    if (!script_value_decode(&f.v, &f.i, &f.fx, &f.F6)) {
    bad:
        g->throw_error(0xe);
        return;
    }
    float F4 = scr;
    float A = f.F5 * f.F1 - F4 * f.F2;
    float B = F4 * f.F3 - f.F6 * f.F1;
    float C = f.F6 * f.F2 - f.F5 * f.F3;
    do { if ((g)->sp != 0) { ScriptValue *s_ = (g)->stack; int n_ = (g)->sp - 1; (g)->sp = n_; lom_cst(8, &(s_[n_].tag),  ((4))); s_[n_].f = (A); } else { (g)->raise_error(3); } } while (0);
    g->push(4, LOM_SVN(*(int *)&B));
    g->push(4, LOM_SVN(*(int *)&C));
}
