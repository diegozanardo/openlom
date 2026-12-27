#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
extern "C" int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
void GameScript::impl_copy()
{
    ScriptValue a = pop_inline();
    ScriptValue b;
    unsigned t = a.tag & 0xff;
    switch (t) {
    case 6: {
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            b = s[n - 1];
        } else {
            throw_error(6);
            b.tag = 0;
        }
        if ((b.tag & 0xff) != t) {
            error_code = 0xe;
            goto report;
        }
        ScriptArray *src = (ScriptArray *)b.p;
        ScriptArray *dst = (ScriptArray *)a.p;
        if (src->count > dst->count)
            goto range;
        for (int i = 0; i < src->count; i++) {
            lom_cst(8, &(dst->items[i].tag),  (lom_cld(8, &(src->items[i].tag))));
            LOM_SVW(dst->items[i], LOM_SVV(src->items[i]));
        }
        ScriptArray *r = (ScriptArray *)alloc(LOM_SZ(0x10, (int)sizeof(ScriptArray)));
        if (!r) {
            error_code = 2;
            goto report;
        }
        array_bytes += LOM_SZ(0x10, (int)sizeof(ScriptArray));
        r->count = src->count;
        r->unk_08 = 0;
        r->unk_0c = 0;
        r->items = dst->items;
        if (sp != 0) {
            int n = sp - 1;
            ScriptValue *s = stack;
            sp = n;
            lom_cst(8, &(s[n].tag),  (6));
            s[n].p = r;
            return;
        }
        error_code = 3;
        goto report;
    }
    case 8: {
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            b = s[n - 1];
        } else {
            throw_error(6);
            b.tag = 0;
        }
        if ((b.tag & 0xff) != t) {
            error_code = 0xe;
            goto report;
        }
        int cap = this->len_ctl1(a.s);
        if (strlen(b.s) > cap)
            goto range;
        strcpy(a.s, b.s);
        if (sp != 0) {
            int n = sp - 1;
            ScriptValue *s = stack;
            sp = n;
            s[n] = a;
            return;
        }
        error_code = 3;
        goto report;
    }
    case 7: {
        ScriptDict *src = (ScriptDict *)b.p;
        ScriptDict *dst = (ScriptDict *)a.p;
        if ((a.tag & 0xff) != t) {
            error_code = 0xe;
            goto report;
        }
        if (dst->count < src->count) {
            error_code = 0xf;
            goto report;
        }
        if (dst->entries->key.tag != 0) {
            error_code = 0x12;
            goto report;
        }
        for (int i = 0; i < src->count; i++) {
            dst->entries[i] = src->entries[i];
        }
        if (sp != 0) {
            int n = sp - 1;
            ScriptValue *s = stack;
            sp = n;
            s[n] = a;
            return;
        }
        error_code = 3;
        goto report;
    }
    case 1: {
        int n = a.i;
        if (n < 0) {
            error_code = 0x12;
        } else {
            if (n <= stack_limit - sp) {
                if (n < 1)
                    return;
                int k = n;
                do {
                    int s0 = sp;
                    ScriptValue *st = stack;
                    ScriptValue v = st[n + s0 - 1];
                    if (s0 == 0) {
                        raise_error(3);
                    } else {
                        s0--;
                        sp = s0;
                        st[s0] = v;
                    }
                } while (--k != 0);
                return;
            }
            error_code = 6;
        }
        goto report;
    }
    default:
        raise_error(0xe);
        return;
    }
range:
    error_code = 0xf;
report:
    report();
    error_code = 0;
    error_aux = 0;
}
