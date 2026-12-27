#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_repeat()
{
    ScriptValue p = pop_inline();
    ScriptValue c = pop_inline();
    int n;
    if (!vm_conv_int(c, &n)) {
        throw_error(0xe);
        return;
    }
    for (int i = 0; i < n; i++) {
        exec_value(p.tag, LOM_SVV(p));
        int e = exit_flag;
        exit_flag = quit_flag;
        if (e != 0)
            break;
    }
}
