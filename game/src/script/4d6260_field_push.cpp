#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#define PUSH_RAISE_V(T, VAL) \
    do { \
        ScriptValue v_; \
        v_.tag = (T); \
        LOM_SVW(v_, VAL); \
        VM_PUSH_STRUCT(vm, v_); \
    } while (0)
#ifdef __LP64__
static int field_push_vc5(GameScript *vm, int offset, int type, void *base)
{
    char *p = (char *)base + offset;
    ScriptValue v_;
    switch (type) {
    case 5:
        v_.tag = 8;
        LOM_SVW(v_, LOM_SVWIDEN(*(int *)p));
        break;
    case 6:
    case 7:
        v_.tag = *(unsigned *)p;
        LOM_SVW(v_, LOM_SVWIDEN(*(int *)(( ( { static char lom_h ; if ( ! lom_h ) { lom_h = 1 ; lom_refused ( "src/vm/4d6260_field_push.cpp:23: +: object of unknown layout" ) ; } } ) , p + 4)))) ;
        vm_push_valarg(vm, v_);
        return 1;
    default:
        return script_field_push(vm, offset, type, base);
    }
    VM_PUSH_STRUCT(vm, v_);
    return 1;
}
#endif
int __stdcall script_field_push(GameScript *vm, int offset, int type, void *base)
{
#ifdef __LP64__
    if (type & 0x100)
        return field_push_vc5(vm, offset, type & 0xff, base);
#endif
    char *p = (char *)base + offset;
    switch (type) {
    case 0:
        VM_PUSH_LOCALVAL(vm, 1, *(int *)p);
        return 1;
    case 1:
        PUSH_RAISE_V(1, LOM_SVN(*(short *)p));
        return 1;
    case 2:
        PUSH_RAISE_V(1, LOM_SVN(*(unsigned char *)p));
        return 1;
    case 3:
        *(float *)&type = *(float *)p;
        PUSH_RAISE_V(4, LOM_SVN(type));
        return 1;
    case 4:
        PUSH_RAISE_V(2, LOM_SVN(*(int *)p));
        return 1;
    case 5:
        PUSH_RAISE_V(8, LOM_PT_SV(p));
        return 1;
    case 6:
    case 7: {
        ScriptValue v = *(ScriptValue *)p;
        vm_push_valarg(vm, v);
        return 1;
    }
    }
    return 0;
}
