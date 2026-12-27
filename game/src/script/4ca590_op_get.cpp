#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
void __cdecl op_get(GameScript *vm)
{
    ScriptValue key = vm->pop_inline();
    ScriptValue obj;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        obj = s[n - 1];
    } else {
        vm->raise_error(6);
        obj.tag = 0;
    }
    unsigned rt = obj.tag & 0xff;
    int idx;
    int fx;
    float fl;
#ifdef __LP64__
    ScriptValue rv;
    rv.p = 0;
#define GET_RP(x) (rv = (x))
#define GET_RPI(x) (rv.i = (x))
#else
    int rp;
#define GET_RP(x) (rp = (x).i)
#define GET_RPI(x) (rp = (x))
#endif
    if (rt != 7) {
        if (!script_value_decode(&key, &idx, &fx, &fl)) {
            vm->error_code = 0xe;
            goto report;
        }
    }
    switch (rt) {
    case 6: {
        ScriptArray *a = (ScriptArray *)obj.p;
        if (idx < 0 || idx >= a->count)
            goto range;
        rt = lom_cld(8, &(a->items[idx].tag));
        GET_RP(a->items[idx]);
        break;
    }
    case 7: {
        ScriptDictEntry *e = vm->dict_find((ScriptDict *)obj.p, key.tag, LOM_SVQ(key));
        if (!e) {
            lom_cst(8, &(((vm)->undef_name.tag)),  (key.tag));
            LOM_SVW(vm->undef_name, LOM_SVV(key));
            vm->error_code = 0x11;
            goto report;
        }
        rt = lom_cld(8, &(e->value.tag));
        GET_RP(e->value);
        break;
    }
    case 8:
        if (idx >= 0 && idx < strlen(obj.s)) {
            GET_RPI(obj.s[idx]);
            rt = 1;
            break;
        }
    range:
        vm->error_code = 0xf;
        goto report;
    default:
        vm->error_code = 0xe;
        goto report;
    }
push:
    if (vm->sp != 0) {
        int n = vm->sp - 1;
        vm->sp = n;
        ScriptValue *s = vm->stack;
        lom_cst(8, &(s[n].tag),  (rt));
#ifdef __LP64__
        s[n] = rv;
        lom_cst(8, &(s[n].tag),  (rt));
#else
        s[n].i = rp;
#endif
        return;
    }
    vm->error_code = 3;
report:
    vm->report();
    vm->error_code = 0;
    vm->error_aux = 0;
}
