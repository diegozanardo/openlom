#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" char *lom_sx_token_text(void *sx, unsigned a, long b, int c);
#endif
void GameScript::impl_cvs()
{
    ScriptValue a = pop_inline();
    ScriptValue b = pop_inline();
    if ((a.tag & 0xff) != 8) {
        throw_error(0xe);
        vm_push_valarg(this, a);
        return;
    }
    char buf[300];
    int cap = len_ctl1(a.s);
    const char *s = buf;
    int n;
    switch (b.tag & 0xff) {
    case 1:
        n = c3_sprintf(buf, "%d", b.i);
        goto check;
    case 2:
        n = c3_sprintf(buf, "%g", (double)b.i * (1.0 / 256.0));
        goto check;
    case 4:
        n = c3_sprintf(buf, "%g", (double)b.f);
        goto check;
    case 8:
        s = b.s;
        goto len;
    case 5:
        s = names[b.i]->name;
        if (!s)
            s = "--unknown--";
        if (b.tag & 0x100) {
            c3_sprintf(buf, "/%s", s);
            s = buf;
        }
        goto len;
    case 3: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14:
    default:
#ifdef __LP64__
        s = lom_sx_token_text(this, b.tag, LOM_SVQ(b), 0);
#else
        s = c3_val_text(this, 0, b.tag, LOM_SVV(b), 0);
#endif
        if (!s) {
            n = c3_sprintf(buf, "--nostringval--");
            goto check;
        }
    }
len:
    n = strlen(s);
check:
    if (n > cap)
        throw_error(0xf);
    strcpy(a.s, s);
    vm_push_valarg(this, a);
}
