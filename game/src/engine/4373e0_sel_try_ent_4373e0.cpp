#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/interface/selection.h"
#include "../../include/lom/types/army_unit.h"
#include "../../include/lom/lp64.h"
extern GameScript *g_5a7b78;
static inline void push_int(GameScript *vm, int p)
{
    ScriptValue v;
    v.tag = 1;
    v.i = p;
    int n = vm->sp;
    if (n != 0) {
        n--;
        vm->sp = n;
        vm->stack[n] = v;
    } else
        vm->throw_error(3);
}
unsigned G2BSel::f4373e0(G2BSelEnt *ent, unsigned *out)
{
    *out = 0;
    unsigned fl = flags;
    unsigned t0 = fl & 0xff;
    if (t0 == 0) {
        if (ent->flags & 0x1c00000) {
            unsigned m = fl & 0x38000;
            if (m == 0)
                return 0;
            if (m != 0x38000) {
                G2BSelEnt *o = g_5ae974.f4f6000(ent->id);
                if (o == 0)
                    return 0;
                switch (o->cls) {
                case 1:
                    if ((m & 0x8000) == 0)
                        return 0;
                    break;
                case 2:
                    if ((m & 0x10000) == 0)
                        return 0;
                    break;
                case 3:
                    if ((m & 0x20000) == 0)
                        return 0;
                    break;
                }
            }
        }
        if (ent->f51c170() && ent->f420890(loc)) {
            unsigned r = f437680((G2BSelArmy *)ent);
            *out = r;
            return r != 0;
        }
    } else if (t0 == 1) {
        ArmyUnit *s = g_state.lookup_unit(owner, 0x2f);
        if (s == 0 || s->f420890(ent->f1c)) {
            push_int(g_5a7b78, owner);
            push_int(g_5a7b78, PF(this, int, 108));
            push_int(g_5a7b78, ent->id);
            { extern unsigned long lom_sv_unbox(unsigned, unsigned) __asm__("_lom_sv_unbox"); g_5a7b78->exec_value(PF(this, unsigned, 92), lom_svpay::from_u64(lom_sv_unbox(PF(this, unsigned, 92), PF(this, int, 96)))); }
            ScriptValue v;
            VM_POP_INTO(g_5a7b78, v);
            switch (v.tag & 0xff) {
            case 1:
                break;
            case 2:
                v.i >>= 8;
                break;
            case 4:
                v.i = (int)*(float *)&v.i;
                break;
            default:
                g_5a7b78->throw_error(0xe);
                return 0;
            }
            if (v.i != 0) {
                *out = 0xffffffff;
                return v.i;
            }
        }
    }
    return 0;
}
