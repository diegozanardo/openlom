#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_ifelse()
{
    ScriptValue b = pop_inline();
    ScriptValue a = pop_inline();
    ScriptValue c = pop_inline();
    int e = error_code;
    int n;
    error_code = 0;
    error_aux = 0;
    if (e == 0) {
        if (!vm_conv_int(c, &n))
            throw_error(0xe);
        if (n != 0)
            exec_value(a.tag, LOM_SVV(a));
        else
            exec_value(b.tag, LOM_SVV(b));
    }
}
