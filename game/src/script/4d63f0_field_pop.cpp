#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
static int field_pop_vc5(GameScript *vm, int offset, int type, void *base)
{LOM_UNSHIFTED("src/vm/4d6260_field_push.cpp: view unknown step: A:__ZL13field_pop_vc5P10GameScriptiiPv@src/vm/4d63f0_field_pop.cpp:3 + 0x0 as T:ScriptValue#4b0136d3"); LOM_UNSHIFTED("src/vm/4d63f0_field_pop.cpp: view unknown step: A:__ZL13field_pop_vc5P10GameScriptiiPv@src/vm/4d63f0_field_pop.cpp:3 + 0x0 as T:ScriptValue#4b0136d3");
    char *p = (char *)base + offset;
    switch (type) {
    case 5: {
        ScriptValue v = vm->pop();
        int r;
        if (vmc_41da00(vm)) {
            r = 0;
        } else if ((v.tag & 0xff) == 8) {
            r = LOM_SVTRUNC(v);
        } else {
            vm->throw_error(0xe);
            r = 0;
        }
        if (r == 0)
            return 0;
        *(int *)p = r;
        return 1;
    }
    case 6:
    case 7: {
        ScriptValue v;
        if (type == 6) {
            v = vm->pop();
        } else if (vm->sp < vm->stack_limit) {
            v = vm->stack[vm->sp++];
        } else {
            vm->raise_error(6);
            v.tag = 0;
            LOM_SVW(v, LOM_SVN(type));
        }
        *(unsigned *)p = v.tag;
        *(int *)(( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/vm/4d63f0_field_pop.cpp:37: +: object of unknown layout" ) ; } } ) , p + 4) ) = LOM_SVTRUNC(v);
        return (v.tag & 0xff) != 0;
    }
    }
    return script_field_pop(vm, offset, type, base);
}
#endif
int __stdcall script_field_pop(GameScript *vm, int offset, int type, void *base)
{
#ifdef __LP64__
    if (type & 0x100)
        return field_pop_vc5(vm, offset, type & 0xff, base);
#endif
    LOM_SLOT_DECL(vm)
    LOM_SVSLOT_DECL(offset)
    char *p = (char *)base + offset;
    GameScript *g = vm;
    ScriptValue &w = LOM_SVSLOT_REF(offset);
    int &vs = *LOM_SLOT_ADDR(vm);
    int &os = offset;
    int &bs = *(int *)&base;
    switch (type) {
    case 0:
        if (g->sp < g->stack_limit) {
            ScriptValue *s = g->stack;
            int n = g->sp + 1;
            g->sp = n;
            w = s[n - 1];
        } else {
            g->raise_error(6);
            lom_cst(8, &(w.tag),  (0));
            lom_cst(8, &(w.i),  (lom_cld(8, &(*(volatile int *)&w.i))));
        }
        if (!script_value_decode(&w, (int *)p, &vs, (float *)&bs)) {
            g->raise_error(0xe);
            return 0;
        }
        return 1;
    case 1: {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &vs, &os, (float *)&bs)) {
            g->raise_error(0xe);
            return 0;
        }
        *(short *)p = (short)vs;
        return 1;
    }
    case 2: {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &vs, &os, (float *)&bs)) {
            g->raise_error(0xe);
            return 0;
        }
        *(unsigned char *)p = (unsigned char)vs;
        return 1;
    }
    case 3:
        if (g->sp < g->stack_limit) {
            ScriptValue *s = g->stack;
            int n = g->sp + 1;
            g->sp = n;
            w = s[n - 1];
        } else {
            g->raise_error(6);
            lom_cst(8, &(w.tag),  (0));
            lom_cst(8, &(w.i),  (lom_cld(8, &(*(volatile int *)&w.i))));
        }
        if (!script_value_decode(&w, &bs, &vs, (float *)p)) {
            g->raise_error(0xe);
            return 0;
        }
        return 1;
    case 4: {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &bs, (int *)p, (float *)&vs)) {
            g->throw_error(0xe);
            return 0;
        }
        return 1;
    }
    case 5: {
        ScriptValue v = g->pop();
        LOM_PT r;
        if (vmc_41da00(g)) {
            r = 0;
        } else if ((v.tag & 0xff) == 8) {
            r = LOM_PT_FROM(v);
        } else {
            g->throw_error(0xe);
            r = 0;
        }
        if (r == 0)
            return 0;
        LOM_PT_AT(p) = r;
        return 1;
    }
    case 6: {
        ScriptValue v = g->pop();
        *(ScriptValue *)p = v;
        return ((*(ScriptValue *)p).tag & 0xff) != 0;
    }
    case 7: {
        ScriptValue *d = (ScriptValue *)p;
        if (g->sp < g->stack_limit) {
            ScriptValue *s = g->stack;
            int n = g->sp + 1;
            g->sp = n;
            *d = s[n - 1];
        } else {
            g->raise_error(6);
            lom_cst(8, &(d->tag),  (0));
            LOM_SVW(*d, LOM_SVN(type));
        }
        return (d->tag & 0xff) != 0;
    }
    }
    return 0;
}
