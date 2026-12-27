#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_geterrorproc()
{
    if (sp != 0) {
        ScriptValue *s = stack;
        int n = sp - 1;
        sp = n;
        lom_cst(8, &(s[n].tag),  (unk_a60));
        s[n].p = LOM_I2P(void *, unk_a64);
        return;
    }
    throw_error(3);
}
