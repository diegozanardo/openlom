#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4b2.h"
void __cdecl op_stayputatrefloc(GameScript *vm)
{
    int y, x, id;
    {
        ScriptValue v;
        W4B2_POP(vm, v, raise_error);
        int fx; float ff;
        if (!script_value_decode(&v, &y, &fx, &ff)) goto bad;
    }
    {
        ScriptValue v;
        W4B2_POP(vm, v, raise_error);
        int fx; float ff;
        if (!script_value_decode(&v, &x, &fx, &ff)) goto bad;
    }
    {
        ScriptValue v;
        W4B2_POP(vm, v, throw_error);
        int fx; float ff;
        if (!script_value_decode(&v, &id, &fx, &ff)) {
bad:
            vm->throw_error(0xe);
            return;
        }
    }
    char *e = ((B482ac0 *)g_5aa12c)->f482ac0(id, 0);
    if (e != 0) {
        if (((W4b2_45a620 *)g_579458)->f45a620(id, &x, &y)) {
            int loc = ((W4b2_4a51c0 *)g_5ae958)->f4a51c0(x, y);
            loc = ((W4b2_413530 *)e)->f413530(loc);
            if (loc != -1)
                ((W4b2_404f30 *)g_5aa12c)->f404f30(e, (short)loc);
        }
    }
}
