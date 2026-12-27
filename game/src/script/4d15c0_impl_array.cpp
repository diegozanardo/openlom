#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_array()
{
    ScriptValue n = pop_inline();
    ScriptValue res;
    res.tag = 0;
    if ((char)n.tag != 1) {
        throw_error(0xe);
        return;
    }
    ScriptArray *a = (ScriptArray *)alloc((int)sizeof(ScriptArray));
    if (a) {
        array_bytes += (int)sizeof(ScriptArray);
        a->count = n.i;
        a->unk_08 = 0;
        a->unk_0c = 0;
        if (n.i > 0) {
            a->items = (ScriptValue *)alloc(n.i * (int)sizeof(ScriptValue));
            if (!a->items)
                goto fail;
            array_bytes += n.i * (int)sizeof(ScriptValue);
        } else {
            a->items = 0;
        }
        for (int i = 0; i < n.i;) {
            ScriptValue *it = a->items;
            i++;
            lom_cst(8, &(it[i - 1].tag),  (0));
            LOM_SVW(it[i - 1], LOM_SVV(res));
        }
        res.tag = 6;
        res.p = a;
    }
fail:
    if ((char)res.tag == 0) {
        error_code = 2;
    } else {
        if (sp != 0) {
            sp--;
            lom_cst(8, &(stack[sp].tag),  (res.tag | 0x100));
            stack[sp].p = res.p;
            return;
        }
        error_code = 3;
    }
    report();
    error_code = 0;
    error_aux = 0;
}
