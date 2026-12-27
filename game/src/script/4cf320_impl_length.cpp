#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::impl_length()
{
    ScriptValue v = pop_inline();
    int err = error_code;
    error_code = 0;
    error_aux = 0;
    if (err != 0)
        return;
    ScriptValue r;
    r.tag = 1;
    r.i = 0;
    switch (v.tag & 0xff) {
    case 8:
        r.i = strlen(v.s);
        goto push;
    case 6:
    case 7:
        r.i = ((ScriptArray *)v.p)->count;
    push:
        if (sp != 0) {
            sp--;
            stack[sp] = r;
            return;
        }
        error_code = 3;
        break;
    case 3: {
#ifdef __LP64__
        void *x = VM_FILES(this)[v.i].fp;
        if (x != 0) {
            script_crt_548e10(((int (__cdecl *)(void *))script_crt_548ec0)(x));
#else
        int x = *(int *)((char *)this + v.i * 8);
        if (x != 0) {
            script_crt_548e10(script_crt_548ec0(x));
#endif
            goto bad;
        }
        error_code = 0x14;
        break;
    }
    default:
    bad:
        error_code = 0xe;
        break;
    }
    report();
    error_code = 0;
    error_aux = 0;
}
