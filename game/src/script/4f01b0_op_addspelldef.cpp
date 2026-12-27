#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c5.h"
#include "../../include/lom/lp64.h"
struct W4f1Q : GameScript {
    void f40adb0(ScriptValue *out) __asm__("__lom_abi_bc09d13cdd");
};
void __cdecl op_addspelldef(GameScript *vm)
{
    W4c5Sd o;
    struct Fr {
        ScriptValue tmp;
        float f0; float  f1;
    } f;
    GameScript *g = vm;
    if (g->sp < g->stack_limit) {
        ScriptValue *s = g->stack;
        int n = g->sp + 1;
        g->sp = n;
        o.sv6 = s[n - 1];
    } else {
        g->throw_error(6);
        o.sv6.tag = 0;
        LOM_SVW(o.sv6, LOM_SVV(f.tmp));
    }
    W4C5_POPR(g, o.sv5, f.tmp.i);
    W4C5_POPR(g, o.sv[4], f.tmp.i);
    W4C5_POPR(g, o.sv[3], f.tmp.i);
    W4C5_POPR(g, o.sv[2], f.tmp.i);
    W4C5_POPR(g, o.sv[1], f.tmp.i);
    if (g->sp < g->stack_limit) {
        ScriptValue *s = g->stack;
        int n = g->sp + 1;
        g->sp = n;
        o.sv[0].tag = lom_cld(8, &(s[n - 1].tag));
        LOM_SVW(f.tmp, LOM_SVV(s[n - 1]));
    } else {
        g->raise_error(6);
        o.sv[0].tag = 0;
    }
    LOM_SVW(o.sv[0], LOM_SVV(f.tmp));
    ((W4f1Q *)g)->f40adb0(&f.tmp);
    if (!script_value_decode(&f.tmp, &o.a[(2)], (int *)&f.f0, &f.f1)) {
        g->raise_error(0xe);
        return;
    }
    ((W4f1Q *)g)->f40adb0(&f.tmp);
    if (!script_value_decode(&f.tmp, &o.a[0], (int *)&f.f1, &f.f0)) {
        g->raise_error(0xe);
        return;
    }
    ((W4f1Q *)g)->f40adb0(&f.tmp);
    if (!script_value_decode(&f.tmp, &o.a[(24)], (int *)&f.f1, &f.f0)) {
        g->raise_error(0xe);
        return;
    }
    if (g->pop_int(&o.a[(23)]) && g->pop_int(&o.a[(25)]) && g->pop_int(&o.a[(12)]) && g->pop_int(&o.a[(26)])) {
#ifdef __LP64__
        *(char **)&o.a[( 10 )] = LOM_I2P(char *, ((W4c5V4f2050 *)g)->f4f2050());
#else
        o.a[5] = ((W4c5V4f2050 *)g)->f4f2050();
#endif
        if (g->pop_int(&o.a[(4)]) && g->pop_int(&o.a[(6)])) {
            int r = ((W4c5T4efff0 *)(g_5aa12c + (31288)))->f4efff0(&o);
            g->push(1, LOM_SVN(r));
        }
    }
}
