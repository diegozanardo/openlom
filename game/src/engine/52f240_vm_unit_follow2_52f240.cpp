#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/window_input.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_g12z5.h"
#define D5PUSH(vm, X) \
    do { \
        ScriptValue v_; \
        v_.tag = 1; \
        v_.i = (X); \
        if ((vm)->sp != 0) { \
            ScriptValue *s_ = (vm)->stack; \
            int n_ = (vm)->sp - 1; \
            (vm)->sp = n_; \
            s_[n_] = v_; \
        } else { \
            (vm)->throw_error(3); \
        } \
    } while (0)
struct __attribute__((aligned(8))) D5U {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char p2c[0x5b0 - 0x2c];
    char lom_gap_2[868]; int f5b0;
    char lom_gap_3[4]; char p5b4[0x5c8 - 0x5b4];
    char f5c8;
    int f4c1cf0() __asm__("__ZN5G8Ent7f4c1cf0Ev");
    int f4c1c50() __asm__("__ZN5G8Ent7f4c1c50Ev");
};
extern int g_5a7cc4;
extern int g_5a7cc8;
extern int g_5a7d84;
extern int g_5a7d88;
extern GameScript *g_5a7b78;
extern int __cdecl f4026a0(ScriptValue *, int *, int *, float *);
void __cdecl vm_unit_follow2_52f240(void)
{
    D5U *u;
    D5U *p;
    int id;
    ScriptValue v;
    int ia;
    int ib;
    float fc;
    id = ((G12Z5 *)&g_5a7d90[g_5a7d8c])->f52d160();
    u = (D5U *)g_state.lookup_army(id, 0x2f);
    if (u != 0 && u->f4c1cf0() != 0 && u->f5c8 < 3) {
        p = (D5U *)g_state.lookup_army(u->f5b0, 0x2f);
        if (p != 0 && p->f4c1c50() != 0) {
            GameScript *vm = g_5a7b78;
            D5PUSH(vm, lom_cld ( 8 , & ( p->f28) ) );
            vm = g_5a7b78;
            D5PUSH(vm, lom_cld ( 8 , & ( u->f28) ) );
            g_5a7b78->exec_value(g_5a7cc4, LOM_GPAY(g_5a7cc8));
        }
    }
    if (u != 0 && u->f4c1cf0() != 0 && u->f5c8 >= 3 && g_5a7d84 != 0) {
        GameScript *vm = g_5a7b78;
        D5PUSH(vm, -1);
        vm = g_5a7b78;
        D5PUSH(vm, -1);
        vm = g_5a7b78;
        D5PUSH(vm, 13);
        g_5a7b78->exec_checked(g_5a7d84, LOM_GPAY(g_5a7d88), -2);
        vm = g_5a7b78;
        if (vm->sp < vm->stack_limit) {
            ScriptValue *sp_ = vm->stack;
            int n_ = vm->sp + 1;
            vm->sp = n_;
            v = sp_[n_ - 1];
        } else {
            vm->raise_error(6);
            ScriptValue z;
            z.tag = 0;
            LOM_SVW(z, LOM_SVV(v));
            v = z;
        }
        if (script_value_decode(&v, &ia, &ib, &fc) == 0)
            vm->raise_error(0xe);
    }
}
