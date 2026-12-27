#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a1.h"
#include "../../include/lom/lp64.h"
#define SO_POPR(g, a) \
    do { \
        if ((g)->sp < (g)->stack_limit) { \
            ScriptValue *_s = (g)->stack; \
            int _n = (g)->sp + 1; \
            (g)->sp = _n; \
            (a) = _s[_n - 1]; \
        } else { \
            (g)->raise_error(6); \
            (a).tag = 0; \
        } \
    } while (0)
void __cdecl op_specialorder(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    GameScript *g = vm;
    struct Fr {
        int a; int  c; int  d; int  b;
        float f1;
        int i1;
        ScriptValue v;
    } f;
    SO_POPR(g, f.v);
    if (!script_value_decode(&f.v, &f.a, &f.i1, &f.f1)) {
        g->throw_error(0xe);
        return;
    }
    SO_POPR(g, f.v);
    if (!script_value_decode(&f.v, &f.b, (int *)&f.f1, (float *)&f.i1)) {
        g->raise_error(0xe);
        return;
    }
    SO_POPR(g, f.v);
    if (!script_value_decode(&f.v, &f.c, (int *)&f.f1, (float *)&f.i1)) {
        g->raise_error(0xe);
        return;
    }
    SO_POPR(g, f.v);
    if (!script_value_decode(&f.v, &f.d, (int *)&f.f1, (float *)&f.i1)) {
        g->raise_error(0xe);
        return;
    }
    SO_POPR(g, f.v);
    if (!script_value_decode(&f.v, LOM_SLOT_ADDR(vm), (int *)&f.f1, (float *)&f.i1)) {
        g->raise_error(0xe);
        return;
    }
    int e = *LOM_SLOT_ADDR(vm);
    if (((B482ac0 *)g_5aa12c)->f482ac0(e, 0) != 0)
        ((B4052d0 *)g_5aa12c)->f4052d0(e, f.b, f.d, f.c, f.a);
}
