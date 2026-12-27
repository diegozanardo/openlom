#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::push(unsigned tag, lom_svpay payload)
{
#ifdef __LP64__
    if ((tag & 0xff) <= 5) payload.v = (unsigned)payload.v;
#endif
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        lom_cst(8, &(s[n].tag),  (tag));
        LOM_SVW(s[n], payload);
        return;
    }
    throw_error(3);
}
