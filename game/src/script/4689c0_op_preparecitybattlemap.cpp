#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a2.h"
#include "../../include/lom/lp64.h"
void __cdecl op_preparecitybattlemap(GameScript *vm)
{
    LOM_SLOT_DECL(vm)
    int fx;
    float ff;
    int j, i, h, f, e, d, c, b;
    GameScript *g = vm;
    {
        ScriptValue v = ((W2c1VM *)g)->pop_raise_inline();
        if (!script_value_decode(&v, LOM_SLOT_ADDR(vm), &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &b, &fx, &ff))
            goto err;
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &c, &fx, &ff))
            goto err;
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &d, &fx, &ff))
            goto err;
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &e, &fx, &ff))
            goto err;
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &f, &fx, &ff))
            goto err;
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &h, &fx, &ff))
            goto err;
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &i, &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue v = g->pop();
        if (!script_value_decode(&v, &j, &fx, &ff)) {
            g->raise_error(0xe);
            return;
        }
    }
    ((B457b60 *)g_5ae958)->f457b60(j, i, h, f, e, d, c, b, LOM_SLOT(vm));
    return;
err:
    g->throw_error(0xe);
}
