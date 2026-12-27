#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
int GameScript::release_value(unsigned tag, lom_svpay payload)
{
    switch (tag & 0xff) {
    case 6: {
        ScriptArray *a = LOM_SVA(ScriptArray *, payload);
        int ok;
        if (a->items) {
            array_bytes -= a->count * LOM_SZ(8, (int)sizeof(ScriptValue));
            ok = free_block(a->items);
        } else
            ok = 1;
        array_bytes -= LOM_SZ(0x10, (int)sizeof(ScriptArray));
        return free_block(a) ? ok : 0;
    }
    case 7: {
        ScriptDict *d = LOM_SVA(ScriptDict *, payload);
        int ok;
        if (d->entries) {
            dict_bytes -= d->count * LOM_SZ(16, (int)sizeof(ScriptDictEntry));
            ok = free_block(d->entries);
        } else
            ok = 1;
        dict_bytes -= LOM_SZ(0x10, (int)sizeof(ScriptDict));
        return free_block(d) ? ok : 0;
    }
    case 8: {
        char *s = LOM_SVA(char *, payload);
        string_bytes += -2 - len_ctl1(s);
        return free_block(s) != 0;
    }
    }
    return 0;
}
