#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_loop()
{
    ScriptValue v = pop_inline();
    exec_value(v.tag, LOM_SVV(v));
    int e = exit_flag;
    exit_flag = quit_flag;
    while (e == 0) {
        exec_value(v.tag, LOM_SVV(v));
        e = exit_flag;
        exit_flag = quit_flag;
    }
}
