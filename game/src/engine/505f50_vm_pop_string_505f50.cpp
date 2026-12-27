#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/app_obj.h"
extern char *g_5736f8;
char *AppObj::vm_pop_string_505f50(unsigned *a)
{
    ScriptValue sv;
    int tag;
    if (f23090 == 0)
        return g_5736f8;
    f23090->f4d4a10(a);
    GameScript *v = f23090;
    if (v->sp < v->stack_limit) {
        int i = ++v->sp;
        tag = v->stack[i - 1].tag;
        sv.s = v->stack[i - 1].s;
    } else {
        v->throw_error(6);
        tag = 0;
    }
    int e = v->error_code;
    v->error_code = 0;
    v->error_aux = 0;
    if (e == 0) {
        if ((char)tag == 8)
            goto done;
        v->throw_error(0xe);
    }
    sv.s = 0;
done:
    if (sv.s == 0)
        return g_5736f8;
    return sv.s;
}
