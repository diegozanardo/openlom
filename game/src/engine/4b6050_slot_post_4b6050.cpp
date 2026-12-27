#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/script_push.h"
#define PA(vm, V) \
    do { \
        if ((vm)->sp != 0) { \
            int n_ = (vm)->sp - 1; \
            (vm)->sp = n_; \
            ScriptValue *s_ = (vm)->stack; \
            s_[n_].tag = 1; \
            s_[n_].i = (V); \
        } else { \
            (vm)->throw_error(3); \
        } \
    } while (0)
void G7Kt::f4b6050()
{
    G7Un *vm;
    int i = 0;
    int *q = slot;
    unsigned st = g_584428;
    do {
        if (*q != 0 && (char)st == 6 && (st & 0x100) == 0) {
            int r = f4b6030((n4b2c == 0 ? 1 : n4b2c->f4b7dd0()) - 1);
            if (r >= 0) {
                r = f4b6b30(f4b6030((n4b2c == 0 ? 1 : n4b2c->f4b7dd0()) - 1));
                vm = g_5a7b78;
                LOM_PUSH_INT_THROW(vm, 1, (-(unsigned)(i == r)));
            } else {
                vm = g_5a7b78;
                LOM_PUSH_INT_THROW(vm, 1, (0));
            }
            vm = g_5a7b78;
            LOM_PUSH_INT_THROW(vm, 1, (-1));
            vm = g_5a7b78;
            if (vm->sp != 0) {
                ScriptValue *s_ = vm->stack;
                int n_ = vm->sp - 1;
                vm->sp = n_;
                lom_cst(8, &(s_[n_].tag),  (1));
                lom_cst(8, &(s_[n_].i),  (i));
            } else {
                vm->throw_error(3);
            }
            g_5a7b78->f4d05e0(g_584428, LOM_GPAY(g_58442c));
            st = g_584428;
        }
        i++;
        q++;
    } while (i < 8);
}
