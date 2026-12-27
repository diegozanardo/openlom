#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
void GameScript::impl_closefile()
{
    ScriptValue v = pop_inline();
    if ((char)v.tag != 3) {
        error_code = 0xe;
    } else {
        VmFileSlot *f = VM_FILES(this);
        FILE *fp = (FILE *)f[v.i].fp;
        if (fp == 0) {
            error_code = 0x14;
        } else {
            fclose(fp);
            f[v.i].fp = 0;
            return;
        }
    }
    report();
    error_code = 0;
    error_aux = 0;
}
