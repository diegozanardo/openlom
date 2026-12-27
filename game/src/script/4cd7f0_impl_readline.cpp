#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
void GameScript::impl_readline()
{
    ScriptValue b = pop_inline();
    ScriptValue h = pop_inline();
    if ((char)h.tag != 3) {
        error_code = 0xe;
    } else if ((char)b.tag != 8) {
        error_code = 0xe;
    } else {
        FILE *fp = (FILE *)VM_FILES(this)[h.i].fp;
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
                int len = this->len_ctl1(b.s);
                if (fgets(b.s, len, (FILE *)VM_FILES(this)[h.i].fp) == 0) {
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
                    char *p = strchr(b.s, 0xd);
                    if (p) *p = 0;
                    p = strchr(b.s, 0xa);
                    if (p) *p = 0;
                    vm_push_valarg(this, b);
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
    }
    report();
    error_code = 0;
    error_aux = 0;
}
