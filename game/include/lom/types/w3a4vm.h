#pragma once

struct W3a4VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
