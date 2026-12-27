#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#include <stdio.h>
#include "../../include/lom/types/script_push.h"
extern "C" int *__cdecl _errno(void) __asm__("___error");
struct _finddata_t { unsigned attrib; int time_create; int time_access; int time_write; unsigned size; char name[260]; };
extern "C" int __cdecl _findfirst(const char *, struct _finddata_t *) __asm__("_lom_crt_findfirst");
extern "C" int __cdecl _findnext(int, struct _finddata_t *) __asm__("_lom_crt_findnext");
void GameScript::impl_dir()
{
    char atag;
    ScriptArray *apay;
    if (sp < stack_limit) {
        ScriptValue *s = stack;
        int n = sp + 1;
        sp = n;
        atag = (char)s[n - 1].tag;
        apay = (ScriptArray *)s[n - 1].p;
    } else {
        error_code = 6;
        report();
        atag = 0;
        error_code = 0;
        error_aux = 0;
    }
    int k = 0;
    ScriptValue b = pop();
    int e = error_code;
    error_code = 0;
    error_aux = 0;
    char *spec = 0;
    if (e == 0) {
        if ((char)b.tag != 8)
            raise_error(0xe);
        else
            spec = LOM_SVS(char *, b);
    }
    if (spec == 0)
        return;
    struct _finddata_t fd;
    int h = _findfirst(spec, &fd);
    const char *msg;
    if (h == -1) {
        int e = *_errno();
        if (e != 2) {
            if (e != 0x16) {
                msg = "dir - unknown error";
                goto fail;
            }
            set_error_message("dir - invalid filespec");
        }
        goto pushz;
    }
    if (atag == 6) {
        ScriptArray *arr = apay;
        int j = 0;
        if (arr->count > 0) {
            do {
                if ((char)arr->items[k].tag != 8) {
                    push(1, LOM_SVN(k));
                    set_error_message("dir - invalid array element type");
                    return;
                }
                char *dst = LOM_SVS(char *, arr->items[k]);
                if (strncmp(fd.name, "..", 2) != 0 || strlen(fd.name) != 2) {
                    if (strncmp(fd.name, ".", 1) != 0 || strlen(fd.name) != 1) {
                        k++;
                        int n = this->len_ctl1(dst);
                        strncpy(dst, fd.name, n);
                        if (n < (int)strlen(fd.name)) {
                            dst[n] = 0;
                            set_error_message("dir - filename wouldn't fit in string");
                            push(1, LOM_SVN(k));
                            return;
                        }
                    }
                }
                if (_findnext(h, &fd) != 0) {
                    LOM_PUSH_INT_RAISE(this, (1), (k));
                    return;
                }
                j++;
            } while (j < arr->count);
        }
        set_error_message("dir - reached end of array before end of files");
        push(1, LOM_SVN(k));
        return;
    }
    msg = "dir - invalid argument";
fail:
    set_error_message(msg);
pushz:
    LOM_PUSH_INT_RAISE(this, (1), (0));
}
