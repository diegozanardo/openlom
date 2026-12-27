#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
extern "C" void *__cdecl memset(void *, int, unsigned) __asm__("_lom_crt_memset");
#pragma intrinsic(memset)
void GameScript::impl_string()
{
    ScriptValue n = pop_inline();
    if ((char)n.tag != 1) {
        error_code = 0xe;
    } else if (n.i < 1) {
        error_code = 0x12;
    } else {
        char *s = (char *)alloc(n.i + 2);
        if (!s) {
            error_code = 2;
        } else {
            string_bytes += n.i + 2;
            memset(s, 0, n.i + 1);
            s[n.i + 1] = 1;
            ScriptValue r;
            r.tag = 8;
            r.s = s;
            if (sp != 0) {
                sp--;
                stack[sp] = r;
                return;
            }
            error_code = 3;
        }
    }
    report();
    error_code = 0;
    error_aux = 0;
}
