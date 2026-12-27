#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int __cdecl fetch_unit(GameScript *vm, EngUnit **out)
{
    *out = 0;
    ScriptValue v = vm->pop_inline();
    int id;
    int t = v.tag & 0xff;
    if (t == 1) {
        id = v.i;
    } else if (t == 2) {
        id = v.i >> 8;
    } else if (t == 4) {
        id = (int)v.f;
    } else {
        vm->throw_error(0xe);
        return 0;
    }
    *out = (EngUnit *)g_registry.lookup_unit(id, 0x3f);
    if (*out == 0) {
        vm->set_error_message(script_msg_555960);
        return 0;
    }
    return 1;
}

#ifdef __LP64__
extern "C" int lom_unit_realid(void *u)
{
    return ((EngUnit *)u)->real_id;
}
#endif
