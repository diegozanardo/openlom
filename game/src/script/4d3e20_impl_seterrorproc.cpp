#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
void GameScript::impl_seterrorproc()
{
    ScriptValue v = pop_inline();
    int e = error_code;
    error_code = 0;
    error_aux = 0;
    if (e == 0) {
        if ((char)v.tag != 6 || (v.tag & 0x100)) {
            throw_error(0x12);
            v.tag = 0;
        }
    } else {
        v.tag = 0;
    }
    error_code = 0;
    error_aux = 0;
    unk_a60 = v.tag;
    unk_a64 = LOM_P2I(v.p);
}
