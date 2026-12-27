#include <stdio.h>
extern "C" FILE *lom_crt_fopen(const char *, const char *);
#define fopen lom_crt_fopen
#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
void GameScript::impl_file()
{
    ScriptValue a = pop_inline();
    ScriptValue b = pop_inline();
    if ((char)b.tag != 8 || (char)a.tag != (char)b.tag) {
        throw_error(0xe);
        return;
    }
    int i;
    VmFileSlot *f = VM_FILES(this);
    for (i = 0; i < 10; i++)
        if (f[i].fp == 0)
            break;
    if (i == 10) {
        error_code = 0x15;
    } else {
        FILE *fp = fopen(b.s, a.s);
        f[i].fp = fp;
        if (fp == 0) {
            error_code = 0x14;
        } else {
            f[i].name = b.s;
            ScriptValue v;
            v.tag = 3;
            v.i = i;
            if (sp != 0) {
                ScriptValue *s = stack;
                int n = sp - 1;
                sp = n;
                s[n] = v;
                return;
            }
            error_code = 3;
        }
    }
    report();
    error_code = 0;
    error_aux = 0;
}
