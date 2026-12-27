#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
#include "../../include/lom/types/script_push.h"
void GameScript::impl_read()
{
    ScriptValue v = pop_inline();
    if ((char)v.tag != 3) {
        error_code = 0xe;
    } else {
        FILE *fp = (FILE *)VM_FILES(this)[v.i].fp;
        if (fp == 0) {
            error_code = 0x14;
        } else {
            if (feof(fp)) {
                if (sp != 0) {
                    ScriptValue *s = stack;
                    int n = sp - 1;
                    sp = n;
                    lom_cst(8, &(s[n].tag),  (1));
                    lom_cst(8, &(s[n].i),  (0));
                    return;
                }
                error_code = 3;
            } else {
                int c = fgetc(fp);
                LOM_PUSH_FIELDS(this, (1), c);
                if (sp != 0) {
                    ScriptValue *s = stack;
                    int n = sp - 1;
                    sp = n;
                    lom_cst(8, &(s[n].tag),  (1));
                    lom_cst(8, &(s[n].i),  (-1));
                    return;
                }
                error_code = 3;
            }
        }
    }
    report();
    error_code = 0;
    error_aux = 0;
}
