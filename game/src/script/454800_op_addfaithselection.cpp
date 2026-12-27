#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4c2.h"
void __cdecl op_addfaithselection(GameScript *vm)
{
    float scr;
    W4c2Fa s;
    GameScript *g = vm;
    int a1, a2, a3, a4, a5, fx;
    {
        ScriptValue a = ((W4c2VM *)g)->pop_raise_inline();
        if (!script_value_decode(&a, &a1, &fx, &scr)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue a = ((W4c2VM *)g)->pop_raise_inline();
        if (!script_value_decode(&a, &a2, &fx, &scr)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue a = ((W4c2VM *)g)->pop_raise_inline();
        if (!script_value_decode(&a, &a3, &fx, &scr)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue a = ((W4c2VM *)g)->pop_raise_inline();
        if (!script_value_decode(&a, &a4, &fx, &scr)) {
            g->raise_error(0xe);
            return;
        }
    }
    {
        ScriptValue a = g->pop();
        if (!script_value_decode(&a, &a5, &fx, &scr))
            goto bad;
    }
    {
        ScriptValue a = g->pop();
        if (!script_value_decode(&a, &s.f[(2)], &fx, &scr))
            goto bad;
    }
    s.f[(4)] = a5;
    s.f[(8)] = a5;
    s.f[(12)] = a3;
    s.f[(14)] = a2;
    s.f[(6)] = a4;
    s.f[(21)] = a1;
    s.f[(10)] = a4;
    s.f[(16)] = 0;
    s.f[(18)] = 0;
    {
        char *t;
        if (s.f[(2)] < 0 || g_5cd2f0 <= s.f[(2)] || g_5cd2f4 == 0)
            t = 0;
        else
            t = g_5cd2f4 + ((lom_ix(s.f[(2)] * 1000) - 0) / 1000 * 1104 + 0);
        if (t != 0)
            s.f[( 19 )] = ( lom_cld ( 8 , & W4C2_FLD(t, 56 ) ));
    }
    ((W4c2Fm *)&g_5aa1dc)->f454780(&s);
    return;
bad:
    g->throw_error(0xe);
}
