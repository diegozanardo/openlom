#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
void GameScript::impl_write()
{
    ScriptValue v = pop_inline();
    ScriptValue h = pop_inline();
    if ((char)h.tag != 3) {
        error_code = 0xe;
    } else if ((char)v.tag != 1) {
        error_code = 0xe;
    } else {
        FILE *fp = (FILE *)VM_FILES(this)[h.i].fp;
        if (fp != 0 && fputc(v.i, fp) != -1)
            return;
        error_code = 0x14;
    }
    report();
    error_code = 0;
    error_aux = 0;
}
